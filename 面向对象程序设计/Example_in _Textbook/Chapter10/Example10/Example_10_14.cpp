#include <fstream>
#include <iostream>
using namespace std;
void main_10_14(){
	char name1[8],name2[8];
	float score1,score2;
	int rec_num,rec_size,i;
	fstream binfile("Example_10_10_record.dat",ios::out|ios::in| ios::binary);
    if(!binfile){
		cerr<<" record.dat open error!"<<endl;
		exit(1);
	}
	rec_size=sizeof(float)+8*sizeof(char); 
	binfile.seekg(0,ios::end);
	rec_num=binfile.tellg()/(rec_size);   
	for(i=0;i<rec_num/2;i++) {
	   binfile.seekg((long)i*rec_size,ios::beg);
	   binfile.read((char *)name1,8*sizeof(char));     
	   binfile.read((char *)&score1,sizeof(float));
	   binfile.seekg(-(long)(i+1)*rec_size,ios::end);
	   binfile.read((char *)name2,8*sizeof(char));       
	   binfile.read((char *)&score2,sizeof(float));
	   binfile.seekp((long)i*rec_size,ios::beg);
	   binfile.write((char *)name2,8*sizeof(char));    
	   binfile.write((char *)&score2,sizeof(float));
	   binfile.seekp(-(long)(i+1)*rec_size,ios::end);
	   binfile.write((char *)name1,8*sizeof(char));     
	   binfile.write((char *)&score1,sizeof(float));
	}
	binfile.seekg(0,ios::beg);
	binfile.read((char *)name1,8*sizeof(char));
	binfile.read((char *)&score1,sizeof(float));
	while(!binfile.eof()) {
		cout<<name1<<'\t'<<score1<<endl;
		binfile.read((char *)name1,8*sizeof(char));
		binfile.read((char *)&score1,sizeof(float));
	}
	binfile.close();
}
int main(){
    main_10_14();
    return 0;
}
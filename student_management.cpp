#include<iostream>
#include<cstring>
using namespace std;
string* nameptr=new string[100];
int* rollptr=new int[100];
int* physicshptr=new int[100];
int* mathsptr=new int[100];
int* hindiptr=new int[100];
int* chemistryhptr=new int[100];
int* csptr=new int[100];
int* avgptr=new int[100];
int StudentNum=0;
int AddStudent(string name, int rollnum){
    for(int i=0;i<StudentNum;i++){
        if(*(rollptr+i)==rollnum){
            cout<<"This Roll no. is alredy alloted !!!"<<endl;
            return 0;
        }
    }
    *(nameptr+StudentNum)=name;
    *(rollptr+StudentNum)=rollnum;
    StudentNum++;
    return 1;
}
void AddMarks(int rollnum, string subname, int marks){
    for(int i=0;i<StudentNum;i++){
        if(*(rollptr+i)==rollnum){
    if((subname)=="maths"){
        if(*(mathsptr+i)==-1){
           *(mathsptr+i)=marks;
        }
        else{
            cout<<"This section is already filled !!"<<endl;
        }
        }
    else if((subname)=="physics"){
           if(*(physicshptr+i)==-1){
           *(physicshptr+i)=marks;
           }
           else{
            cout<<"This section is already filled !!"<<endl;
        }
        }
    else if((subname)=="hindi"){
        if(*(hindiptr+i)==-1){
           *(hindiptr+i)=marks;
        }
        else{
            cout<<"This section is already filled !!"<<endl;
        }
        }
    else if((subname)=="chemistry"){
           if(*(chemistryhptr+i)==-1){
           *(chemistryhptr+i)=marks;
           }
           else{
            cout<<"This section is already filled !!"<<endl;
        }
        }
    else if((subname)=="computerscience"){
          if(*(csptr+i)==-1){
           *(csptr+i)=marks;
          }
          else{
            cout<<"This section is already filled !!"<<endl;
        }
        }
    return;
    }  
}
    cout<<"No student with this roll no. is present !!!"<<endl;
        return;
}
int Average(int rollnum){
    for(int i=0;i<StudentNum;i++){
        
        if(*(rollptr+i)==rollnum){
         if(*(mathsptr+i)==-1||*(chemistryhptr+i)==-1||*(hindiptr+i)==-1||*(physicshptr+i)==-1||*(csptr+i)==-1){
            *(avgptr+i)=-1;
            return -1;
         }
         else{
            double avg = double(*(mathsptr+i)+*(physicshptr+i)+*(hindiptr+i)+*(csptr+i)+*(chemistryhptr+i))/5;
           *(avgptr+i)=avg;
            return 1;

         }
    }
}
    return 0;
}
void Highest(string sub){
    if(sub=="maths"){
        int *ptr=new int[100];
        int samehigh=0;
       int *fptr=&mathsptr[0];
       int *sptr=&mathsptr[1];
       int pointer=0;
       for(int i=0;i<StudentNum-1;i++){
        if(*(fptr)<*(sptr+i)){
            fptr=sptr+i;
            cout<<*(fptr)<<endl;
            for(int i=0;i<samehigh;i++){
                *(ptr+i)=0;
            }
            samehigh=0;
            pointer=i+1;
        }
        else if(*(fptr)==*(sptr+i)){
            *(ptr+samehigh)=i+1;
            samehigh++;
        }
       }
       cout<<"Students with highest marks in Maths are--->"<<endl;
       cout<<*(nameptr+pointer)<<", Roll no.->"<<*(rollptr+pointer)<<", Marks ="<<*(fptr)<<endl;
       for(int i=0;i<samehigh;i++){
        cout<<*(nameptr+*(ptr+i))<<", Roll no.->"<<*(rollptr+*(ptr+i))<<", Marks ="<<*(fptr)<<endl;
       }
       return;
    }
    else if(sub=="physics"){
        int *ptr=new int[100];
        int samehigh=0;
       int *fptr=physicshptr;
       int *sptr=physicshptr+1;
       int pointer;
       for(int i=0;i<StudentNum-1;i++){
        if(*(fptr)<*(sptr+i)){
            fptr=sptr+i;
            for(int i=0;i<samehigh;i++){
                *(ptr+i)=0;
            }
            samehigh=0;
            pointer=i+1;
        }
        else if(*(fptr)==*(sptr+i)){
            *(ptr+samehigh)=i+1;
            samehigh++;
        }
       }
       cout<<"Students with highest marks in Physics are--->"<<endl;
       cout<<*(nameptr+pointer)<<", Roll no.->"<<*(rollptr+pointer)<<", Marks ="<<*(fptr)<<endl;
       for(int i=0;i<samehigh;i++){
        cout<<*(nameptr+*(ptr+i))<<", Roll no.->"<<*(rollptr+*(ptr+i))<<", Marks ="<<*(fptr)<<endl;
       }
       return;
    }
    else if(sub=="chemistry"){
        int *ptr=new int[100];
        int samehigh=0;
       int *fptr=chemistryhptr;
       int *sptr=chemistryhptr+1;
       int pointer;
       for(int i=0;i<StudentNum-1;i++){
        if(*(fptr)<*(sptr+i)){
            fptr=sptr+i;
            for(int i=0;i<samehigh;i++){
                *(ptr+i)=0;
            }
            samehigh=0;
            pointer=i+1;
        }
        else if(*(fptr)==*(sptr+i)){
            *(ptr+samehigh)=i+1;
            samehigh++;
        }
       }
       cout<<"Students with highest marks in Chemistry are--->"<<endl;
       cout<<*(nameptr+pointer)<<", Roll no.->"<<*(rollptr+pointer)<<", Marks ="<<*(fptr)<<endl;
       for(int i=0;i<samehigh;i++){
        cout<<*(nameptr+*(ptr+i))<<", Roll no.->"<<*(rollptr+*(ptr+i))<<", Marks ="<<*(fptr)<<endl;
       }
       return;
    }
    else if(sub=="hindi"){
        int *ptr=new int[100];
        int samehigh=0;
       int *fptr=hindiptr;
       int *sptr=hindiptr+1;
       int pointer;
       for(int i=0;i<StudentNum-1;i++){
        if(*(fptr)<*(sptr+i)){
            fptr=sptr+i;
            for(int i=0;i<samehigh;i++){
                *(ptr+i)=0;
            }
            samehigh=0;
            pointer=i+1;
        }
        else if(*(fptr)==*(sptr+i)){
            *(ptr+samehigh)=i+1;
            samehigh++;
        }
       }
       cout<<"Students with highest marks in Hindi are--->"<<endl;
       cout<<*(nameptr+pointer)<<", Roll no.->"<<*(rollptr+pointer)<<", Marks ="<<*(fptr)<<endl;
       for(int i=0;i<samehigh;i++){
        cout<<*(nameptr+*(ptr+i))<<", Roll no.->"<<*(rollptr+*(ptr+i))<<", Marks ="<<*(fptr)<<endl;
       }
       return;
    }
    else if(sub=="computer science"){
        int *ptr=new int[100];
        int samehigh=0;
       int *fptr=csptr;
       int *sptr=csptr+1;
       int pointer;
       for(int i=0;i<StudentNum-1;i++){
        if(*(fptr)<*(sptr+i)){
            fptr=sptr+i;
            for(int i=0;i<samehigh;i++){
                *(ptr+i)=0;
            }
            samehigh=0;
            pointer=i+1;
        }
        else if(*(fptr)==*(sptr+i)){
            *(ptr+samehigh)=i+1;
            samehigh++;
        }
       }
       cout<<"Students with highest marks in Computer Secince are--->"<<endl;
       cout<<*(nameptr+pointer)<<", Roll no.->"<<*(rollptr+pointer)<<", Marks ="<<*(fptr)<<endl;
       for(int i=0;i<samehigh;i++){
        cout<<*(nameptr+*(ptr+i))<<", Roll no.->"<<*(rollptr+*(ptr+i))<<", Marks ="<<*(fptr)<<endl;
       }
       return;
    }
    else if(sub=="overall"){
        int *ptr=new int[100];
        int samehigh=0;
       int *fptr=avgptr;
       int *sptr=avgptr+1;
       int pointer;
       for(int i=0;i<StudentNum-1;i++){
        if(*(fptr)<*(sptr+i)){
            fptr=sptr+i;
            for(int i=0;i<samehigh;i++){
                *(ptr+i)=0;
            }
            samehigh=0;
            pointer=i+1;
        }
        else if(*(fptr)==*(sptr+i)){
            *(ptr+samehigh)=i+1;
            samehigh++;
        }
       }
       cout<<"Students with highest marks in Computer Secince are--->"<<endl;
       cout<<*(nameptr+pointer)<<", Roll no.->"<<*(rollptr+pointer)<<", Marks ="<<*(fptr)<<endl;
       for(int i=0;i<samehigh;i++){
        cout<<*(nameptr+*(ptr+i))<<", Roll no.->"<<*(rollptr+*(ptr+i))<<", Marks ="<<*(fptr)<<endl;
       }
       return;
    }
    
}
void sortby(string subname){
    bool set = true;
    if(subname=="maths"){
        int *fptr=&mathsptr[0];
       int *sptr=&mathsptr[1];
       while(set==true){
        set = false;
        for(int i=0;i<StudentNum-1;i++){
            if(*(fptr+i)>*(sptr+i)){
               swap(*(fptr+i),*(sptr+i));
               swap(*(nameptr+i),*(nameptr+i+1));
               swap(*(rollptr+i),*(rollptr+i+1));
               swap(*(csptr+i),*(csptr+i+1));
               swap(*(hindiptr+i),*(hindiptr+i+1));
               swap(*(physicshptr+i),*(physicshptr+i+1));
               swap(*(chemistryhptr+i),*(chemistryhptr+i+1));
               swap(*(avgptr+i),*(avgptr+i+1));
               set = true;
            }
        }
    }
    cout<<"NAME---"<<"ROLL NO.---"<<"MARKS"<<endl<<endl;
    for(int i=0;i<StudentNum;i++){
        if(*(mathsptr+i)!=-1){
        cout<<*(nameptr+i)<<"---"<<*(rollptr+i)<<"---"<<*(mathsptr+i)<<endl;
    }
    else if(*(mathsptr+i)==-1){
        cout<<*(nameptr+i)<<"---"<<*(rollptr+i)<<"---"<<"NOT FILLED"<<endl;
    }
}
}  
else if(subname=="physics"){
        int *fptr=&physicshptr[0];
       int *sptr=&physicshptr[1];
       while(set==true){
        set = false;
        for(int i=0;i<StudentNum-1;i++){
            if(*(fptr+i)>*(sptr+i)){
               swap(*(fptr+i),*(sptr+i));
               swap(*(nameptr+i),*(nameptr+i+1));
               swap(*(rollptr+i),*(rollptr+i+1));
               swap(*(csptr+i),*(csptr+i+1));
               swap(*(hindiptr+i),*(hindiptr+i+1));
               swap(*(mathsptr+i),*(mathsptr+i+1));
               swap(*(chemistryhptr+i),*(chemistryhptr+i+1));
               swap(*(avgptr+i),*(avgptr+i+1));
               set = true;
            }
        }
    }
    cout<<"NAME---"<<"ROLL NO.---"<<"MARKS"<<endl<<endl;
    for(int i=0;i<StudentNum;i++){
        if(*(physicshptr+i)!=-1){
        cout<<*(nameptr+i)<<"---"<<*(rollptr+i)<<"---"<<*(physicshptr+i)<<endl;
    }
    else if(*(physicshptr+i)==-1){
        cout<<*(nameptr+i)<<"---"<<*(rollptr+i)<<"---"<<"NOT FILLED"<<endl;
    }
}
}
else if(subname=="hindi"){
        int *fptr=&hindiptr[0];
       int *sptr=&hindiptr[1];
       while(set==true){
        set = false;
        for(int i=0;i<StudentNum-1;i++){
            if(*(fptr+i)>*(sptr+i)){
               swap(*(fptr+i),*(sptr+i));
               swap(*(nameptr+i),*(nameptr+i+1));
               swap(*(rollptr+i),*(rollptr+i+1));
               swap(*(csptr+i),*(csptr+i+1));
               swap(*(mathsptr+i),*(mathsptr+i+1));
               swap(*(physicshptr+i),*(physicshptr+i+1));
               swap(*(chemistryhptr+i),*(chemistryhptr+i+1));
               swap(*(avgptr+i),*(avgptr+i+1));
               set = true;
            }
        }
    }
    cout<<"NAME---"<<"ROLL NO.---"<<"MARKS---"<<endl<<endl;
    for(int i=0;i<StudentNum;i++){
        if(*(hindiptr+i)!=-1){
        cout<<*(nameptr+i)<<"---"<<*(rollptr+i)<<"---"<<*(hindiptr+i)<<endl;
    }
    else if(*(hindiptr+i)==-1){
        cout<<*(nameptr+i)<<"---"<<*(rollptr+i)<<"---"<<"NOT FILLED"<<endl;
    }
}
}
else if(subname=="chemistry"){
        int *fptr=&chemistryhptr[0];
       int *sptr=&chemistryhptr[1];
       while(set==true){
        set = false;
        for(int i=0;i<StudentNum-1;i++){
            if(*(fptr+i)>*(sptr+i)){
               swap(*(fptr+i),*(sptr+i));
               swap(*(nameptr+i),*(nameptr+i+1));
               swap(*(rollptr+i),*(rollptr+i+1));
               swap(*(csptr+i),*(csptr+i+1));
               swap(*(hindiptr+i),*(hindiptr+i+1));
               swap(*(physicshptr+i),*(physicshptr+i+1));
               swap(*(mathsptr+i),*(mathsptr+i+1));
               swap(*(avgptr+i),*(avgptr+i+1));
               set = true;
            }
        }
    }
    cout<<"NAME---"<<"ROLL NO.---"<<"MARKS---"<<endl<<endl;
    for(int i=0;i<StudentNum;i++){
        if(*(chemistryhptr+i)!=-1){
        cout<<*(nameptr+i)<<"---"<<*(rollptr+i)<<"---"<<*(chemistryhptr+i)<<endl;
    }
    else if(*(chemistryhptr+i)==-1){
        cout<<*(nameptr+i)<<"---"<<*(rollptr+i)<<"---"<<"NOT FILLED"<<endl;
    }
}
}
else if(subname=="computerscience"){
        int *fptr=&csptr[0];
       int *sptr=&csptr[1];
       while(set==true){
        set = false;
        for(int i=0;i<StudentNum-1;i++){
            if(*(fptr+i)>*(sptr+i)){
               swap(*(fptr+i),*(sptr+i));
               swap(*(nameptr+i),*(nameptr+i+1));
               swap(*(rollptr+i),*(rollptr+i+1));
               swap(*(mathsptr+i),*(mathsptr+i+1));
               swap(*(hindiptr+i),*(hindiptr+i+1));
               swap(*(physicshptr+i),*(physicshptr+i+1));
               swap(*(chemistryhptr+i),*(chemistryhptr+i+1));
               swap(*(avgptr+i),*(avgptr+i+1));
               set = true;
            }
        }
    }
    cout<<"NAME---"<<"ROLL NO.---"<<"MARKS---"<<endl<<endl;
    for(int i=0;i<StudentNum;i++){
        if(*(csptr+i)!=-1){
        cout<<*(nameptr+i)<<"---"<<*(rollptr+i)<<"---"<<*(csptr+i)<<endl;
    }
    else if(*(csptr+i)==-1){
        cout<<*(nameptr+i)<<"---"<<*(rollptr+i)<<"---"<<"NOT FILLED"<<endl;
    }
}
}
else if(subname=="roll no."){
        int *fptr=&rollptr[0];
       int *sptr=&rollptr[1];
       while(set==true){
        set = false;
        for(int i=0;i<StudentNum-1;i++){
            if(*(fptr+i)>*(sptr+i)){
               swap(*(fptr+i),*(sptr+i));
               swap(*(nameptr+i),*(nameptr+i+1));
               swap(*(mathsptr+i),*(mathsptr+i+1));
               swap(*(csptr+i),*(csptr+i+1));
               swap(*(hindiptr+i),*(hindiptr+i+1));
               swap(*(physicshptr+i),*(physicshptr+i+1));
               swap(*(chemistryhptr+i),*(chemistryhptr+i+1));
               swap(*(avgptr+i),*(avgptr+i+1));
               set = true;
            }
        }
    }
    cout<<"NAME---"<<"ROLL NO.\t"<<endl<<endl;
    for(int i=0;i<StudentNum;i++){
        cout<<*(nameptr+i)<<"---"<<*(rollptr+i)<<endl;
    }   
}
else if(subname=="average"){
        int *fptr=&avgptr[0];
       int *sptr=&avgptr[1];
       while(set==true){
        set = false;
        for(int i=0;i<StudentNum-1;i++){
            if(*(fptr+i)>*(sptr+i)){
               swap(*(fptr+i),*(sptr+i));
               swap(*(nameptr+i),*(nameptr+i+1));
               swap(*(rollptr+i),*(rollptr+i+1));
               swap(*(csptr+i),*(csptr+i+1));
               swap(*(mathsptr+i),*(mathsptr+i+1));
               swap(*(physicshptr+i),*(physicshptr+i+1));
               swap(*(chemistryhptr+i),*(chemistryhptr+i+1));
               swap(*(hindiptr+i),*(hindiptr+i+1));
               set = true;
            }
        }
    }
    cout<<"NAME---"<<"ROLL NO.---"<<"MARKS---"<<endl<<endl;
    for(int i=0;i<StudentNum;i++){
        if(*(avgptr+i)!=-1){
        cout<<*(nameptr+i)<<"---"<<*(rollptr+i)<<"---"<<*(avgptr+i)<<endl;
    }
    else if(*(avgptr+i)==-1){
        cout<<*(nameptr+i)<<"---"<<*(rollptr+i)<<"---"<<"N/A"<<endl;
    }
}
}

}
 void UpdateMarks(int roll, int newmarks, string subject){
    bool choice=true;
    if(subject=="maths"){
    for(int i =0;i<StudentNum;i++){
        if(*(rollptr+i)==roll){
           *(mathsptr+i)=newmarks;
           cout<<"The marks have been updated !!!"<<endl;
           choice=false;
           break;
        }
    }
    if(choice==true){
        cout<<"No student with this Roll no. is present"<<endl;
    }
}
if(subject=="physics"){
    for(int i =0;i<StudentNum;i++){
        if(*(rollptr+i)==roll){
           *(physicshptr+i)=newmarks;
           cout<<*(physicshptr+i);
           cout<<"The marks have been updated !!!"<<endl;
           choice=false;
           break;
        }
    }
    if(choice==true){
        cout<<"No student with this Roll no. is present"<<endl;
    }
}
if(subject=="hindi"){
    for(int i =0;i<StudentNum;i++){
        if(*(rollptr+i)==roll){
           *(hindiptr+i)=newmarks;
           cout<<"The marks have been updated !!!"<<endl;
           choice=false;
           break;
        }
    }
    if(choice==true){
        cout<<"No student with this Roll no. is present"<<endl;
    }
}
if(subject=="computerscience"){
    for(int i =0;i<StudentNum;i++){
        if(*(rollptr+i)==roll){
           *(csptr+i)=newmarks;
           cout<<"The marks have been updated !!!"<<endl;
           choice=false;
           break;
        }
    }
    if(choice==true){
        cout<<"No student with this Roll no. is present"<<endl;
    }
}
if(subject=="chemistry"){
    for(int i =0;i<StudentNum;i++){
        if(*(rollptr+i)==roll){
           *(chemistryhptr+i)=newmarks;
           cout<<"The marks have been updated !!!"<<endl;
           choice=false;
           break;
        }
    }
    if(choice==true){
        cout<<"No student with this Roll no. is present"<<endl;
    }
}
 }
void DeleteStudent(int roll){
    bool choice =true;
    for(int i=0;i<StudentNum;i++){
        if(*(rollptr+i)==roll){
            choice=false;
            for(int j=i;j<StudentNum-1;j++){
                *(rollptr+j)=*(rollptr+j+1);
                *(nameptr+j)=*(nameptr+j+1);
                *(mathsptr+j)=*(mathsptr+j+1);
                *(hindiptr+j)=*(hindiptr+j+1);
                *(chemistryhptr+j)=*(chemistryhptr+j+1);
                *(physicshptr+j)=*(physicshptr+j+1);
            }
            cout<<"Roll no. "<<*(rollptr+i)<<" has been deleted !!!"<<endl;
            StudentNum--;
            return;
        }
    }
   if(choice==true){
    cout<<"No with this Roll no. is present !!!"<<endl;
   }
}
void SearchByName(string name){
    bool choice=true;
    for(int i=0;i<StudentNum;i++){
        if(*(nameptr+i)==name){
            choice=false;
           cout<<*(nameptr+i)<<"---"<<*(rollptr+i)<<endl;
        }
    }
    if(choice==true){
        cout<<"No Student with this Name is present"<<endl;
    }
}
void SearchByRollno(int rollnum){
    for(int i = 0;i<StudentNum;i++){
        if(*(rollptr+i)==rollnum){
          cout<<*(nameptr+i)<<"---"<<*(rollptr+i)<<endl;
          return;
        }
    }
    cout<<"No STudent with this roll no."<<endl;
    return;
}
void Lowest(string sub){
    if(sub=="maths"){
        int *ptr=new int[100];
        int samehigh=0;
       int *fptr=&mathsptr[0];
       int *sptr=&mathsptr[1];
       int pointer=0;
       for(int i=0;i<StudentNum-1;i++){
        if(*(fptr)>*(sptr+i)){
            fptr=sptr+i;
            cout<<*(fptr)<<endl;
            for(int i=0;i<samehigh;i++){
                *(ptr+i)=0;
            }
            samehigh=0;
            pointer=i+1;
        }
        else if(*(fptr)==*(sptr+i)){
            *(ptr+samehigh)=i+1;
            samehigh++;
        }
       }
       cout<<"Students with lowest marks in Maths are--->"<<endl;
       cout<<*(nameptr+pointer)<<", Roll no.->"<<*(rollptr+pointer)<<", Marks ="<<*(fptr)<<endl;
       for(int i=0;i<samehigh;i++){
        cout<<*(nameptr+*(ptr+i))<<", Roll no.->"<<*(rollptr+*(ptr+i))<<", Marks ="<<*(fptr)<<endl;
       }
       return;
    }
    else if(sub=="physics"){
        int *ptr=new int[100];
        int samehigh=0;
       int *fptr=physicshptr;
       int *sptr=physicshptr+1;
       int pointer;
       for(int i=0;i<StudentNum-1;i++){
        if(*(fptr)>*(sptr+i)){
            fptr=sptr+i;
            for(int i=0;i<samehigh;i++){
                *(ptr+i)=0;
            }
            samehigh=0;
            pointer=i+1;
        }
        else if(*(fptr)==*(sptr+i)){
            *(ptr+samehigh)=i+1;
            samehigh++;
        }
       }
       cout<<"Students with lowest marks in Physics are--->"<<endl;
       cout<<*(nameptr+pointer)<<", Roll no.->"<<*(rollptr+pointer)<<", Marks ="<<*(fptr)<<endl;
       for(int i=0;i<samehigh;i++){
        cout<<*(nameptr+*(ptr+i))<<", Roll no.->"<<*(rollptr+*(ptr+i))<<", Marks ="<<*(fptr)<<endl;
       }
       return;
    }
    else if(sub=="chemistry"){
        int *ptr=new int[100];
        int samehigh=0;
       int *fptr=chemistryhptr;
       int *sptr=chemistryhptr+1;
       int pointer;
       for(int i=0;i<StudentNum-1;i++){
        if(*(fptr)>*(sptr+i)){
            fptr=sptr+i;
            for(int i=0;i<samehigh;i++){
                *(ptr+i)=0;
            }
            samehigh=0;
            pointer=i+1;
        }
        else if(*(fptr)==*(sptr+i)){
            *(ptr+samehigh)=i+1;
            samehigh++;
        }
       }
       cout<<"Students with lowest marks in Chemistry are--->"<<endl;
       cout<<*(nameptr+pointer)<<", Roll no.->"<<*(rollptr+pointer)<<", Marks ="<<*(fptr)<<endl;
       for(int i=0;i<samehigh;i++){
        cout<<*(nameptr+*(ptr+i))<<", Roll no.->"<<*(rollptr+*(ptr+i))<<", Marks ="<<*(fptr)<<endl;
       }
       return;
    }
    else if(sub=="hindi"){
        int *ptr=new int[100];
        int samehigh=0;
       int *fptr=hindiptr;
       int *sptr=hindiptr+1;
       int pointer;
       for(int i=0;i<StudentNum-1;i++){
        if(*(fptr)>*(sptr+i)){
            fptr=sptr+i;
            for(int i=0;i<samehigh;i++){
                *(ptr+i)=0;
            }
            samehigh=0;
            pointer=i+1;
        }
        else if(*(fptr)==*(sptr+i)){
            *(ptr+samehigh)=i+1;
            samehigh++;
        }
       }
       cout<<"Students with lowest marks in Hindi are--->"<<endl;
       cout<<*(nameptr+pointer)<<", Roll no.->"<<*(rollptr+pointer)<<", Marks ="<<*(fptr)<<endl;
       for(int i=0;i<samehigh;i++){
        cout<<*(nameptr+*(ptr+i))<<", Roll no.->"<<*(rollptr+*(ptr+i))<<", Marks ="<<*(fptr)<<endl;
       }
       return;
    }
    else if(sub=="computer science"){
        int *ptr=new int[100];
        int samehigh=0;
       int *fptr=csptr;
       int *sptr=csptr+1;
       int pointer;
       for(int i=0;i<StudentNum-1;i++){
        if(*(fptr)>*(sptr+i)){
            fptr=sptr+i;
            for(int i=0;i<samehigh;i++){
                *(ptr+i)=0;
            }
            samehigh=0;
            pointer=i+1;
        }
        else if(*(fptr)==*(sptr+i)){
            *(ptr+samehigh)=i+1;
            samehigh++;
        }
       }
       cout<<"Students with lowest marks in Computer Secince are--->"<<endl;
       cout<<*(nameptr+pointer)<<", Roll no.->"<<*(rollptr+pointer)<<", Marks ="<<*(fptr)<<endl;
       for(int i=0;i<samehigh;i++){
        cout<<*(nameptr+*(ptr+i))<<", Roll no.->"<<*(rollptr+*(ptr+i))<<", Marks ="<<*(fptr)<<endl;
       }
       return;
    }
    else if(sub=="overall"){
        int *ptr=new int[100];
        int samehigh=0;
       int *fptr=avgptr;
       int *sptr=avgptr+1;
       int pointer;
       for(int i=0;i<StudentNum-1;i++){
        if(*(fptr)>*(sptr+i)){
            fptr=sptr+i;
            for(int i=0;i<samehigh;i++){
                *(ptr+i)=0;
            }
            samehigh=0;
            pointer=i+1;
        }
        else if(*(fptr)==*(sptr+i)){
            *(ptr+samehigh)=i+1;
            samehigh++;
        }
       }
       cout<<"Students with lowest marks in Computer Secince are--->"<<endl;
       cout<<*(nameptr+pointer)<<", Roll no.->"<<*(rollptr+pointer)<<", Marks ="<<*(fptr)<<endl;
       for(int i=0;i<samehigh;i++){
        cout<<*(nameptr+*(ptr+i))<<", Roll no.->"<<*(rollptr+*(ptr+i))<<", Marks ="<<*(fptr)<<endl;
       }
       return;
    }
    
}
int main(){
     memset(mathsptr, -1, sizeof(int)*100);
     memset(physicshptr, -1, sizeof(int)*100);
     memset(hindiptr, -1, sizeof(int)*100);
     memset(chemistryhptr, -1, sizeof(int)*100);
     memset(csptr, -1, sizeof(int)*100);
    int command;
  while(true){
    cout<<"----------STUDENT MANAGEMENT MENU------------"<<endl<<endl<<"1.Add A New Student."<<endl<<"2.Add Marks to a Student Profile."<<endl<<"3.Update Marks of any Student."<<endl<<"4.Delete a Student profile."<<endl<<"5.Print Avg. Marks of Students."<<endl<<"6.Sort Students."<<endl<<"7.Check Highest scorer in any Subject."<<endl<<"8.Check Lowest scorer of Any Subject."<<endl<<"9.Print All Student's Profiles."<<endl<<endl;
    cin>>command;
    if(command==1){
        string name;
        int rollnum;
        cout<<"Please Enter the name of new student--->";
        cin.ignore();
        getline(cin,name);
        cout<<"Please Enter the Rollno. of new student--->";
        cin>>rollnum;
        cout<<endl;
        AddStudent(name,rollnum);
    }
    else if(command==2){
        bool choice =true;
         int rollum;
         int command_2;
         int marks;
         cout<<"Enter the roll no. :-";
         cin>>rollum;
         for(int i=0;i<StudentNum;i++){
            if(*(rollptr+i)==rollum){
             choice =false;
         while(true){
            cout<<"Choose the subject :-"<<endl<<"1.Maths"<<endl<<"2.physics"<<endl<<"3.chemistry"<<endl<<"4.hindi"<<endl<<"5.computer sceince"<<endl<<"6.Return to menu."<<endl<<endl;
            cin>>command_2;
         if(command_2==1){
            cout<<"Enter marks for Maths :-";
            cin>>marks;
            AddMarks(rollum,"maths",marks);
            cout<<endl;
         }
         else if(command_2==2){
            cout<<"Enter marks for Physics :-";
            cin>>marks;
            AddMarks(rollum,"physics",marks);
            cout<<endl;
         }
         else if(command_2==3){
            cout<<"Enter marks for Chemistry :-";
            cin>>marks;
            AddMarks(rollum,"chemistry",marks);
            cout<<endl;
         }
         else if(command_2==4){
            cout<<"Enter marks for Hindi :-";
            cin>>marks;
            AddMarks(rollum,"hindi",marks);
            cout<<endl;
         }
         else if(command_2==5){
            cout<<"Enter marks for Computer Science :-";
            cin>>marks;
            AddMarks(rollum,"computerscience",marks);
            cout<<endl;
         }
         else if(command_2==6){
            cout<<endl;
            break;
         }
    }
}
}
if(choice==true){
    cout<<"INVALID ROLL NO. !!!"<<endl;
}
}
else if(command==3){
    bool choice = true;
    int command_2;
    int rollum;
    int marks;
    string sub;
    cout<<"Enter the roll no. of student :-";
    cin>>rollum;
    for(int i=0;i<StudentNum;i++){
        if(*(rollptr+i)==rollum){
        while(true){
            choice=false;
           cout<<"Choose the subject :-"<<endl<<"1.Maths"<<endl<<"2.physics"<<endl<<"3.chemistry"<<endl<<"4.hindi"<<endl<<"5.computer sceince"<<endl<<"6.Return to menu."<<endl<<endl;
            cin>>command_2;
         if(command_2==1){
            cout<<"Enter new marks for Maths :-";
            cin>>marks;
            UpdateMarks(rollum,marks,"maths");
            cout<<endl;
         }
         else if(command_2==2){
            cout<<"Enter new marks for Physics :-";
            cin>>marks;
            UpdateMarks(rollum,marks,"physics");
            cout<<endl;
         }
         else if(command_2==3){
            cout<<"Enter new marks for Chemistry :-";
            cin>>marks;
            UpdateMarks(rollum,marks,"chemistry");
            cout<<endl;
         }
         else if(command_2==4){
            cout<<"Enter new marks for Hindi :-";
            cin>>marks;
            UpdateMarks(rollum,marks,"hindi");
            cout<<endl;
         }
         else if(command_2==5){
            cout<<"Enter new marks for Computer Science :-";
            cin>>marks;
            UpdateMarks(rollum,marks,"computerscience");
            cout<<endl;
         }
         else if(command_2==6){
            cout<<endl;
            break;
        }
    }
    }

}
if(choice==true){
    cout<<"INVALID ROLL NO."<<endl;
}
}
else if(command==4){
    int rollnum;
    cout<<"Enter Roll no. of the student :-";
    cin>>rollnum;
    DeleteStudent(rollnum);
}
else if(command==5){
    for(int i=0;i<StudentNum;i++){
       if(Average(*(rollptr+i))==-1){
           cout<<*(nameptr+i)<<"---"<<"N/A"<<endl;
        }
        else if(Average(*(rollptr+i))==1){
        cout<<*(nameptr+i)<<"---"<<*(avgptr+i)<<endl;
    }
}
}
else if(command==6){
    int choice;
    cout<<"Chose criteria for Sorting :-"<<endl<<"1.Maths marks."<<endl<<"2.Physics marks."<<endl<<"3.Chemsitry marks."<<endl<<"4.Hindi marks."<<endl<<"5.coumputer science marks."<<endl<<"6.Roll no."<<endl<<"7.Average marks"<<endl;
    cin>>choice;
    if(choice==1){
        sortby("maths");
    }
    else if(choice==2){
        sortby("physics");
    }
    else if(choice==3){
        sortby("chemistry");
    }
    else if(choice==4){
        sortby("hindi");
    }
    else if(choice==5){
        sortby("computerscience");
    }
    else if(choice==6){
        sortby("roll no.");
    }
    else if(choice==7){
        sortby("average");
    }
}
else if(command==7){
    int command_2;
    cout<<"Choose the subject :-"<<endl<<"1.Maths"<<endl<<"2.physics"<<endl<<"3.chemistry"<<endl<<"4.hindi"<<endl<<"5.computer sceince"<<endl<<"6.Return to menu."<<endl<<endl;
    cin>>command_2;
    if(command_2==1){
            Highest("maths");
            cout<<endl;
         }
         else if(command_2==2){
            Highest("physics");
            cout<<endl;
         }
         else if(command_2==3){
    
            Highest("chemistry");
            cout<<endl;
         }
         else if(command_2==4){
            Highest("hindi");
            cout<<endl;
         }
         else if(command_2==5){
            Highest("computerscience");
            cout<<endl;
         }
         else if(command_2==6){
            cout<<endl;
        }
}
else if(command==8){
    int command_2;
    cout<<"Choose the subject :-"<<endl<<"1.Maths"<<endl<<"2.physics"<<endl<<"3.chemistry"<<endl<<"4.hindi"<<endl<<"5.computer sceince"<<endl<<"6.Return to menu."<<endl<<endl;
    cin>>command_2;
    if(command_2==1){
            Lowest("maths");
            cout<<endl;
         }
         else if(command_2==2){
            Lowest("physics");
            cout<<endl;
         }
         else if(command_2==3){
    
            Lowest("chemistry");
            cout<<endl;
         }
         else if(command_2==4){
            Lowest("hindi");
            cout<<endl;
         }
         else if(command_2==5){
            Lowest("computerscience");
            cout<<endl;
         }
         else if(command_2==6){
            cout<<endl;
        }
}

else if(command==9){
    cout<<"NAME"<<"---"<<"ROLL NO."<<"---"<<"MATHS"<<"---"<<"PHYSICS"<<"---"<<"CHEMISTRY"<<"---"<<"HINDI"<<"---"<<"COMPUTER SCIENCE"<<"---"<<"AVERAGE"<<endl;
    for(int i =0;i<StudentNum;i++){
        cout<<*(nameptr+i)<<"---"<<*(rollptr+i)<<"---";
        if(*(mathsptr+i)!=-1){
            cout<<*(mathsptr+i)<<"---";
        }
        else{
            cout<<"NOT FILLED"<<"---";
        }
        if(*(physicshptr+i)!=-1){
            cout<<*(physicshptr+i)<<"---";
        }
        else{
            cout<<"NOT FILLED"<<"---";
        }
        if(*(chemistryhptr+i)!=-1){
            cout<<*(chemistryhptr+i)<<"---";
        }
        else{
            cout<<"NOT FILLED"<<"---";
        }
        if(*(hindiptr+i)!=-1){
            cout<<*(hindiptr+i)<<"---";
        }
        else{
            cout<<"NOT FILLED"<<"---";
        }
        if(*(csptr+i)!=-1){
            cout<<*(csptr+i)<<"---";
        }
        else{
            cout<<"NOT FILLED"<<"---";
        }
        if(Average(*(rollptr+i))==-1){
           cout<<"N/A"<<endl;
        }
        else if(Average(*(rollptr+i))==1){
        cout<<*(avgptr+i)<<endl;
    }
}
  }
  }
return 0;  
}

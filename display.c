int pins[7]={2,3,4,5,6,7,8};
int display[10][7]={{1,1,1,1,1,1,0},
{0,1,1,0,0,0,0},
{1,1,0,1,1,0,1},
{1,1,1,1,0,0,1},
{0,1,1,0,0,1,1},
{1,0,1,1,0,1,1},
{1,0,1,1,1,1,1},
{1,1,1,0,0,0,0},             
{1,1,1,1,1,1,1},
{1,1,1,1,0,1,1}};

void setup(){
  for(int x=2;x<9;x++){
    pinMode(x,OUTPUT);
    Serial.begin(9600);
  }
}
void loop(){
  for(int num=0;num<10;num++){
    for(int seg=0;seg<7;seg++){
      digitalWrite(pins[seg],display[num][seg]);
    }
   Serial.println("The number displayed is;");
    Serial.println(num);
    delay(1000);
  }
}

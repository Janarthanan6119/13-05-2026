inp = input()
if '0' in inp:
    print(inp)
    exit()
map = {}
map['/']='Q';
map['.']='W';
map[',']='E';
map['M']='R';
map['N']='T';
map['B']='Y';
map['V']='U';
map['C']='I';
map['X']='O';
map['Z']='P';
map[';']='A';
map['L']='S';
map['K']='D';
map['J']='F';
map['H']='G';
map['G']='H';
map['F']='J';
map['D']='K';
map['S']='L';
map['A']=';';
map['Z']='P';
map['P']='Z';
map['O']='X';
map['I']='C';
map['U']='V';
map['Y']='B';
map['T']='N';
map['R']='M';
map['E']=',';
map['W']='.';
map['Q']='/';
map['3']='7';
map['2']='8';
map['1']='9';
map['6']='4';
map['5']='5';
map['4']='6';
map['9']='1';
map['8']='2';
map['7']='3';
map['*']='0';
for i in range(0,len(inp)):
    if(map[inp[i]]!=0):
        print(map[inp[i]],end='')


/* compiler: 2.0/sp1p5 -profile */
extern void MIi_CpuClear16(int, void *, int);
extern void PutAll_Anything_SyouriHaibokuJouken(int, void *);
void Put_Any_SyouriHaibokuJouken(int kind, int textNo0, int textNo1, int textNo2, int textNo3) {
    int textNos[4];
    MIi_CpuClear16(0, textNos, 0x10);
    textNos[0] = textNo0;
    textNos[1] = textNo1;
    textNos[2] = textNo2;
    textNos[3] = textNo3;
    PutAll_Anything_SyouriHaibokuJouken(kind, textNos);
}

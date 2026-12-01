extern void func_020470a4(void *, int);
extern void NNS_SndArcStrmMoveVolume(void *, int, int);
extern int data_0206db30;
extern char data_020ba3c0[];
extern char data_020ba3dc[];
void func_0203f7b0(int a) {
    data_0206db30 = a;
    func_020470a4(data_020ba3c0, a);
    NNS_SndArcStrmMoveVolume(data_020ba3dc, data_0206db30, 0);
}

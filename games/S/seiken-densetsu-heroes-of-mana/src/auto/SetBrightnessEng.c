/* compiler: 2.0/sp1p5 -profile */
extern void func_020094a0(volatile short *, int);
void SetBrightnessEng(int f, int v) {
    if (f & 1) {
        func_020094a0((volatile short *) 0x400006c, v);
    }
    if (f & 2) {
        func_020094a0((volatile short *) 0x400106c, v);
    }
}

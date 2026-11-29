typedef struct G {
    char p[0x488];
    unsigned int lo : 3;
    unsigned int mode : 8;
    unsigned int hi : 21;
} G;
extern G data_ov112_020e7668;
extern void func_ov112_020e43c0(void);
extern void func_ov112_020e15b4(void);
extern void func_ov112_020e3808(void);
void func_ov112_020e4bd0(void) {
    switch (data_ov112_020e7668.mode) {
        case 1:
            *(volatile unsigned int *) 0x4000000 &= ~0xe000;
            func_ov112_020e43c0();
            break;
        case 2:
        case 4:
        case 8:
            *(volatile unsigned int *) 0x4000000 &= ~0xe000;
            func_ov112_020e15b4();
            break;
        case 16:
        case 32:
            func_ov112_020e3808();
            break;
    }
}

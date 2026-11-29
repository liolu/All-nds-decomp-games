typedef struct G {
    char p[0x488];
    unsigned int lo : 3;
    unsigned int mode : 8;
    unsigned int hi : 21;
} G;
extern G data_ov112_020ec568;
extern void func_ov112_020e928c(void);
extern void func_ov112_020e649c(void);
extern void func_ov112_020e86d4(void);
void func_ov112_020e9a9c(void) {
    switch (data_ov112_020ec568.mode) {
        case 1:
            *(volatile unsigned int *) 0x4000000 &= ~0xe000;
            func_ov112_020e928c();
            break;
        case 2:
        case 4:
        case 8:
            *(volatile unsigned int *) 0x4000000 &= ~0xe000;
            func_ov112_020e649c();
            break;
        case 16:
        case 32:
            func_ov112_020e86d4();
            break;
    }
}

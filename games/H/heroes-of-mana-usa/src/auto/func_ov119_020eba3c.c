typedef unsigned short u16;
typedef int s32;
extern void func_02015278(void);
extern s32 func_02015358(u16 *p);
s32 func_ov119_020eba3c(void) {
    u16 buf[4];
    do {
        func_02015278();
    } while (func_02015358(buf) != 0);
    if (buf[2] == 1 && buf[3] == 0) {
        return 1;
    }
    return 0;
}

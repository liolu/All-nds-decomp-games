typedef unsigned short u16;
typedef int s32;
extern void func_0201677c(void);
extern s32 func_020166fc(u16 *p);
s32 func_ov111_020dfd28(void) {
    u16 buf[4];
    do {
        func_0201677c();
    } while (func_020166fc(buf) != 0);
    if (buf[2] == 1 && buf[3] == 0) {
        return 1;
    }
    return 0;
}

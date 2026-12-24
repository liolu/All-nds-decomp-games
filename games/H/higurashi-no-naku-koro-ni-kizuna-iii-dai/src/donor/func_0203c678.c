/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* func_021378d8 from https://github.com/persecom/radiant-historia-decomp src/auto/main_02136E94.c (license: none), reused by
 * tools/donor_match.py */
typedef unsigned char u8;
typedef signed int s32;
typedef unsigned int u32;
extern void func_0203c678();
extern void func_0203c008(void *, void *);
extern void *func_0200e7ec(void *, void *, s32);
extern u8 data_020e2ff4[], data_020e3000[], data_020e301c[], data_020e3028[];
extern void func_0203d534(void);
extern void func_0203d540(void);
void func_0203c008(void *arg0, void *arg1);
void func_0203c678(u8 *p, s32 mode, s32 *buf) {
    if (!p) {
        func_0203c008(data_020e2ff4, data_020e3000);
        return;
    }
    if (!*(s32 *) (p + 4)) {
        func_0203c008(data_020e301c, data_020e3028);
        return;
    }
    if (buf[1] <= 0 || !buf[0]) {
        return;
    }
    if (mode == 1) {
        s32 offset, base, len, n;
        if (*(u32 *) (p + 0x40)) {
            ((void (*)(u32, s32 *)) * (u32 *) (p + 0x40))(*(u32 *) (p + 0x44), buf);
        }
        base   = *(s32 *) (p + 0x1c);
        offset = buf[0] - base;
        len    = *(s32 *) (p + 0x24);
        if (offset < len) {
            n = buf[1];
            if (n >= len - offset) {
                n = len - offset;
            }
            func_0200e7ec((void *) (base + (*(s32 *) (p + 0x20) + offset)), (void *) buf[0], n);
        }
        base   = *(s32 *) (p + 0x1c);
        offset = buf[0] - base + buf[1];
        len    = *(s32 *) (p + 0x20);
        if (offset > len) {
            n = buf[1];
            if (n >= offset - len) {
                n = offset - len;
            }
            func_0200e7ec((void *) base, (void *) (base + (offset - n)), n);
        }
        func_0203d534();
        *(s32 *) (p + 0xc) += buf[1];
        *(s32 *) (p + 0x34) += buf[1];
        func_0203d540();
    } else if (mode == 0) {
        func_0203d534();
        *(s32 *) (p + 0x10) += buf[1];
        *(s32 *) (p + 0x2c) += buf[1];
        func_0203d540();
    } else {
        func_0203d534();
        buf[1] = 0;
        buf[0] = 0;
        func_0203d540();
        if (*(u32 *) (p + 0x38)) {
            ((void (*)(u32, s32)) * (u32 *) (p + 0x38))(*(u32 *) (p + 0x3c), -3);
        }
    }
}

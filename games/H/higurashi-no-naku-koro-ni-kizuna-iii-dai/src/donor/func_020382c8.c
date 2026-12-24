/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* func_0212cbb8 from https://github.com/persecom/radiant-historia-decomp src/auto/main_0212C824.c (license: none), reused by
 * tools/donor_match.py */
typedef signed char s8;
typedef unsigned char u8;
typedef signed short s16;
typedef unsigned short u16;
typedef signed int s32;
typedef unsigned int u32;
extern char data_020e28a8[], data_020e28cc[];
extern void func_020382c8(void *);
extern void func_0203d620(void *, s32, void *, void *);
extern void func_02037784(const char *, ...);
extern s32 func_02038d18(void *);
extern s32 func_02038d08(void *);
extern s32 func_02035c68(void *);
extern s32 func_02036c54(void *, s32, void *);
extern void func_02035e34(void *, void *, s32);
extern void func_02035ea0(void *);
extern u32 func_02038e44(void *);
void func_020382c8(void *arg) {
    u8 *p     = arg;
    void *ctx = *(void **) (p + 4);
    void *obj = *(void **) (p + 8);
    s32 stop  = 0;
    s32 one   = 1;
    s16 header;
    s32 tail[2], extra[2];
    s32 end;
    if (*(s32 *) (p + 0x3c) >= 0 && *(s32 *) (p + 0x40) >= *(s32 *) (p + 0x3c) && *(void **) (p + 0x48)) {
        (*(void (**)(void *))(p + 0x48))(*(void **) (p + 0x4c));
    }
    if (*(s8 *) (p + 3) == 1) {
        if ((*(s32(**)(void *, s32))(*(u8 **) obj + 0x24))(obj, 1) == 0) {
            p[1] = 3;
            return;
        }
    }
    (*(void (**)(void *, s32, s32, void *))(*(u8 **) obj + 0x18))(obj, one, 0x7fffffff, p + 0x14);
    if (func_02035c34(ctx) == 0 && *(s32 *) (p + 0x18) >= 4 &&
        (u16) (s16) (((*(s16 **) (p + 0x14))[0] >> 8 & 255) | (((*(s16 **) (p + 0x14))[0] << 8) & 0xff00)) == 0x8001) {
        p[1] = 3;
        if (func_02036c54(*(void **) (p + 0x14), *(s32 *) (p + 0x18), &header) == 0) {
            if (header > *(s32 *) (p + 0x18)) {
                (*(void (**)(void *, s32, void *))(*(u8 **) obj + 0x1c))(obj, one, p + 0x14);
                return;
            }
            func_0203d620(p + 0x14, header, p + 0x14, tail);
            (*(void (**)(void *, s32, void *))(*(u8 **) obj + 0x20))(obj, 0, p + 0x14);
            (*(void (**)(void *, s32, void *))(*(u8 **) obj + 0x1c))(obj, one, tail);
        }
        if (*(s32 *) (p + 0xa4) == 0) {
            return;
        }
        while (1) {
            s32 i, len;
            (*(void (**)(void *, s32, s32, void *))(*(u8 **) obj + 0x18))(obj, 1, 0x7fffffff, p + 0x14);
            len = *(s32 *) (p + 0x18);
            if (len == 0) {
                return;
            }
            for (i = 0; i < len; i++) {
                if ((*(s8 **) (p + 0x14))[i] != 0) {
                    break;
                }
            }
            func_0203d620(p + 0x14, i, p + 0x14, tail);
            (*(void (**)(void *, s32, void *))(*(u8 **) obj + 0x20))(obj, 0, p + 0x14);
            (*(void (**)(void *, s32, void *))(*(u8 **) obj + 0x1c))(obj, 1, tail);
            if (i < len) {
                return;
            }
        }
    }
    end = func_02038d18(p);
    if (*(s32 *) (p + 0x34) >= end) {
        if (func_02035c34(ctx) != 1 || func_02038e44(p) != 1) {
            stop = 1;
        }
    } else if (func_02035c34(ctx) == 10) {
        if (*(s32 *) (p + 0x34) > 0 && *(s32 *) (p + 0x34) + 0x240 >= end) {
            stop = 1;
        }
        if (end <= 0) {
            stop = 1;
        }
    }
    if (stop) {
        p[1] = 3;
        (*(void (**)(void *, s32, void *))(*(u8 **) obj + 0x1c))(obj, 1, p + 0x14);
        return;
    }
    {
        s32 buffered = func_02038d08(p);
        void *other  = *(void **) (p + 12);
        if (buffered > (*(s32(**)(void *, s32))(*(u8 **) other + 0x24))(other, 0) / 2) {
            (*(void (**)(void *, s32, void *))(*(u8 **) obj + 0x1c))(obj, 1, p + 0x14);
            return;
        }
    }
    if (func_02038e44(p) != 1 && func_02035c34(ctx) == 1) {
        if (func_02035c68(ctx) == 16) {
            s32 rate = func_02035c44(*(void **) (p + 4));
            s32 used = *(s32 *) (p + 0x34);
            if (used + (*(s32 *) (p + 0x18) / rate) / 2 > end) {
                func_0203d620(p + 0x14, 2 * (rate * (end - used)), p + 0x14, extra);
                (*(void (**)(void *, s32, void *))(*(u8 **) obj + 0x1c))(obj, 1, extra);
            }
        } else {
            func_02037784(data_020e28a8, data_020e28cc);
        }
    }
    if (func_02035c34(ctx) == 10) {
        (*(void (**)(void *, s32, void *))(*(u8 **) obj + 0x1c))(obj, 1, p + 0x14);
    }
    func_02035e34(ctx, *(void **) (p + 0x14), *(s32 *) (p + 0x18));
    func_02035ea0(ctx);
}
extern s32 func_02035c34(void *);
extern u32 func_02038e44(void *);
extern void func_0203d620(void *, s32, void *, void *);
extern s32 func_02035c34(void *);
extern void func_020382c8(void *);
extern s32 func_02035c44(void *);
s32 func_02038d08(void *arg0);
s32 func_02038d18(void *arg0);
u32 func_02038e44(void *arg0);

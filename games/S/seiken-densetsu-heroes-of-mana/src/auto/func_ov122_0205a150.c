#include "m2c.h"
typedef struct {
    u8 pad0[0xDE0];
    u32 flags;
    u8 pad1[0x50];
    s32 mode;
} Ctx;
extern void func_ov122_02051a10(void);
extern void func_ov122_02058d84(s32, s32);
extern void func_ov122_02059a38(s32);
extern s32 func_ov122_02059ab0(void);
extern s32 func_ov123_020cec04(void);
extern s32 func_ov123_020ced94(void);
extern u32 func_ov123_020cf0c4(void);
extern s32 func_ov123_020cfdbc(void);
extern u32 func_ov123_020cfde4(s32);
extern s8 data_ov122_020606c0[];
extern Ctx data_ov122_02061504;
s32 func_ov122_0205a150(void) {
    s32 i;
    s32 n;
    s32 again;
    s8 *p;
    s8 *q;
    data_ov122_02061504.flags |= 0x80;
    if (func_ov123_020ced94() == 0) {
        i = 3;
        do {
            func_ov122_02059a38(i);
        } while (func_ov122_02059ab0() == 0);
        return 0;
    }
    data_ov122_02061504.mode = 0x8E;
    func_ov122_02058d84(0x200000, 0x80000000);
    again = 1;
    i     = 0;
    do {
        if (func_ov123_020cec04() == 0) {
            func_ov122_02059a38(3);
            return 0;
        }
        func_ov122_02051a10();
        switch (func_ov123_020cf0c4()) {
            case 1:
                again = i;
                break;
            case 3:
                i = 3;
                do {
                    func_ov122_02059a38(i);
                } while (func_ov122_02059ab0() == 0);
                return 0;
            case 4:
                i = 3;
                do {
                    func_ov122_02059a38(i);
                } while (func_ov122_02059ab0() == 0);
                return 0;
            case 0:
            case 2:
            default:
                break;
        }
    } while (again != 0);
    n = func_ov123_020cfdbc();
    i = 0;
    if (n > 0) {
        p = data_ov122_020606c0;
        do {
            *p = (u8) func_ov123_020cfde4(i) + 0x32;
            i++;
            p++;
        } while (i < n);
    }
    if (i < 5) {
        q = &data_ov122_020606c0[i];
        do {
            i++;
            *q = 0;
            q++;
        } while (i < 5);
    }
    data_ov122_02061504.flags &= ~0x80;
    return 1;
}

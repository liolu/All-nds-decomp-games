#include "m2c.h"

typedef struct {
    u8 p0[0xc];
    s32 w;
} X;
typedef struct {
    u8 p0[0xc];
    s32 fc;
} A;
typedef struct {
    u8 p0[0xde0];
    u32 flags;
} B;
typedef struct {
    u8 p0[0x2c];
    u8 *f2c;
} D;

extern void func_020037e8(s32);
extern s32 func_ov122_02051a10(void);
extern void func_ov122_02058d84(u32, u32);
extern void func_ov122_02059a38(s32);
extern void func_ov122_0205a774(u16, s32);
extern s32 func_ov123_020cec04(void);
extern s32 func_ov123_020cf3a8(void);
extern s32 func_ov123_020d02e0(s32);
extern D *data_02038538;
extern X data_ov122_020606c0;
extern B data_ov122_02061504;
extern A data_ov122_020623b0;

s32 func_ov122_0205a9f0(void) {
    s32 temp_r0;
    s32 temp_r1;

    temp_r0 = func_ov123_020cf3a8();
    if ((*(s32 *) (data_02038538->f2c + 0x1098) & ~0x80000000) != temp_r0) {
        data_ov122_020623b0.fc                 = 1;
        *(s32 *) (data_02038538->f2c + 0x1098) = temp_r0 | 0x80000000;
        temp_r1                                = (data_ov122_020606c0.w & ~0xFFFF) | (u16) func_ov123_020d02e0(temp_r0);
        data_ov122_020606c0.w                  = temp_r1;
        if ((u16) temp_r1 != 0) {
            data_ov122_02061504.flags = (data_ov122_02061504.flags & ~0x300) | 0x100;
            func_ov122_02058d84(0x80, 0x80000000);
            func_020037e8(0x86);
            while (1) {
                if (func_ov123_020cec04() == 0) {
                    func_ov122_02059a38(3);
                    return 0;
                }
                if (func_ov122_02051a10() == 4) {
                    func_ov122_0205a774((u16) data_ov122_020606c0.w, 1);
                    break;
                }
            }
        }
    }
    return 1;
}

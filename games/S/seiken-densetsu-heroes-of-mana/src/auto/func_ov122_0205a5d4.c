#include "m2c.h"

typedef struct {
    u8 pad[8];
    u32 val : 16;
    u32 hi : 16;
} A;

typedef struct {
    u8 pad[0xc];
    s32 flag;
} B;

extern A data_ov122_020606c0;
extern B data_ov122_020623b0;
s32 func_ov123_020cf3f8(void);
s32 func_ov123_020cf420(void);
void func_ov122_02058d84(s32, u32);
s32 func_ov123_020cec04(void);
void func_ov122_02059a38(s32);
s32 func_ov122_02051a10(void);

s32 func_ov122_0205a5d4(void) {
    s32 r                   = func_ov123_020cf3f8();
    data_ov122_020606c0.val = r - func_ov123_020cf420();
    if (data_ov122_020606c0.val > 9999) {
        data_ov122_020606c0.val = 9999;
    }
    if (data_ov122_020606c0.val != 0) {
        data_ov122_020623b0.flag = 1;
        func_ov122_02058d84(0x20, 0x80000000);
        while (1) {
            if (func_ov123_020cec04() == 0) {
                func_ov122_02059a38(3);
                return 0;
            }
            if (func_ov122_02051a10() == 4) {
                break;
            }
        }
    }
    return 1;
}

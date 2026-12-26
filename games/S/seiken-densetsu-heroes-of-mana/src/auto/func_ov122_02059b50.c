#include "m2c.h"

typedef struct {
    u8 pad[0xde0];
    u32 flags;
} A;
typedef struct {
    u8 pad[0xc];
    s32 f;
} B;
typedef struct {
    u8 pad[0x108c];
    u32 top;
} C;
typedef struct {
    u8 pad[0x2c];
    C *c;
} G;

s32 func_ov122_02059a18(s32, s32);
s32 func_ov123_020ce8bc(void);
s32 func_ov123_020ce8f0(void);
void func_ov123_020ce918(void);
extern G *data_02038538;
extern A data_ov122_02061504;
extern B data_ov122_020623b0;

s32 func_ov122_02059b50(void) {
    data_ov122_02061504.flags &= ~0x80;
    if (func_ov123_020ce8bc() != 0) {
        if (func_ov122_02059a18(2, 0) == 2) {
            return 0;
        }
        func_ov123_020ce918();
        data_ov122_020623b0.f = 1;
    } else if (func_ov123_020ce8f0() == 0) {
        while (1) {
            func_ov122_02059a18(4, 3);
            if (func_ov122_02059a18(5, 0) == 2) {
                return 0;
            }
            if (func_ov122_02059a18(6, 0) == 1) {
                func_ov123_020ce918();
                data_ov122_020623b0.f = 1;
                break;
            }
        }
    } else {
        if (data_02038538->c->top >> 31) {
            func_ov123_020ce918();
        }
        if (func_ov122_02059a18(1, 0) == 2) {
            return 0;
        }
    }
    return 1;
}

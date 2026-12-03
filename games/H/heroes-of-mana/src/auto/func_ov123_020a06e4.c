/* compiler: 1.2/sp3 */
#include "m2c.h"

typedef struct {
    u8 unk_0[0xb4];
    s32 unk_b4;
} Sub;

typedef struct {
    void *unk_0;
    u8 unk_4[0xc];
    Sub *unk_10;
    u8 unk_14;
    u8 unk_15;
    u8 unk_16;
    u8 unk_17;
    u8 unk_18[2];
    u16 unk_1a;
    s32 unk_1c;
    s32 unk_20;
    u8 unk_24[0x1a0 - 0x24];
    s32 unk_1a0;
    u8 unk_1a4[5];
    u8 unk_1a9;
    u8 unk_1aa[0x200 - 0x1aa];
    s32 unk_200;
    s32 unk_204;
    s32 unk_208;
} Ctx;

typedef struct {
    u8 unk_0;
    u8 unk_1;
} Flg;

Ctx *func_ov123_0209d368(void);
s32 func_ov123_0207b78c(void *, s32);
s32 func_ov123_0209e4d4(s32);
void func_ov123_0208d4cc(Sub *);
void func_ov123_0209feac(s32);
s32 func_ov123_020a04a8(void);
extern Flg data_ov123_020e18e8;

s32 func_ov123_020a06e4(s32 id, s32 a1, s32 a2, s32 a3, s32 a4) {
    s32 r;

    switch (func_ov123_0209d368()->unk_15) {
        case 1:
            if (func_ov123_0207b78c(func_ov123_0209d368()->unk_0, id) == 0) {
                r = 0xff;
                break;
            }
            if (func_ov123_0209e4d4(id) == 0) {
                r = 3;
                break;
            }
        case 0:
            if (a3 != func_ov123_0209d368()->unk_15 || func_ov123_0209d368()->unk_1a9 != 0 ||
                func_ov123_0209d368()->unk_14 == func_ov123_0209d368()->unk_16 ||
                (func_ov123_0209d368()->unk_17 != 0 && func_ov123_0209d368()->unk_20 == func_ov123_0209d368()->unk_200)) {
                r = 3;
                if (func_ov123_0209d368()->unk_15 == 0 && func_ov123_0209d368()->unk_10->unk_b4 == 0 &&
                    func_ov123_0209d368()->unk_17 != 0 && func_ov123_0209d368()->unk_20 == func_ov123_0209d368()->unk_200) {
                    func_ov123_0208d4cc(func_ov123_0209d368()->unk_10);
                }
                break;
            }
            if ((func_ov123_0209d368()->unk_1a0 != 3 && func_ov123_0209d368()->unk_1a0 != 4) ||
                (func_ov123_0209d368()->unk_1c == 0 && func_ov123_0209d368()->unk_1a == 0) || (a1 == 0 && a2 == 0)) {
                r = 4;
                break;
            }
            if (func_ov123_0209d368()->unk_204 != 0) {
                if (id == func_ov123_0209d368()->unk_204) {
                    if (a4 != 0 || (func_ov123_0209d368()->unk_200 < id && id != func_ov123_0209d368()->unk_208)) {
                        r = 2;
                    } else {
                        r = 0xff;
                    }
                } else if (a4 != 0 || (func_ov123_0209d368()->unk_200 < id && func_ov123_0209d368()->unk_208 == 0)) {
                    func_ov123_0209feac(func_ov123_0209d368()->unk_204);
                    if (func_ov123_020a04a8() != 0) {
                        return 0xff;
                    }
                    r = 2;
                } else {
                    r = 3;
                }
            } else {
                r = 2;
            }
            break;
        case 2:
            if (func_ov123_0207b78c(func_ov123_0209d368()->unk_0, id) == 0) {
                r = 0xff;
            } else if (a3 != 3 || func_ov123_0209d368()->unk_14 == func_ov123_0209d368()->unk_16) {
                r = 3;
            } else if (data_ov123_020e18e8.unk_0 == 1 && data_ov123_020e18e8.unk_1 == 1) {
                r = 0x13;
            } else if (func_ov123_0209d368()->unk_1a0 != 10 ||
                       (func_ov123_0209d368()->unk_1c == 0 && func_ov123_0209d368()->unk_1a == 0) || (a1 == 0 && a2 == 0)) {
                r = 4;
            } else {
                r = 2;
            }
            break;
    }
    return r;
}

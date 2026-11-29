/* compiler: 1.2/sp3 */
#include "m2c.h"
s32 func_ov123_020756e4();
void func_ov123_02077ed4(void *, s32, void *, s32);
void func_ov123_02077fb8(void *, s32, s32);
void func_ov123_020892a4();
s32 func_ov123_02095338();
s32 func_ov123_020955e8();
s32 func_ov123_020964e8();
void func_ov123_02096664(s32);
void func_ov123_02096684();
void func_ov123_02097ac4(s32, s32);
void func_ov123_02097b34();
void func_ov123_02097c4c();
void func_ov123_02098d8c();
void func_ov123_0209f48c(s32);
void func_ov123_020a06f0();
extern u8 *data_ov123_020dcc20;
extern u8 func_ov123_02096218;
extern u8 func_ov123_02096380;
extern u8 func_ov123_02098bfc;
extern u8 func_ov123_02098ce0;

void func_ov123_02096b8c(void) {
    if (func_ov123_020955e8() != 0) {
        func_ov123_02096684();
    }
    if (data_ov123_020dcc20 == NULL) {
        return;
    }
    if (*(u32 *) (data_ov123_020dcc20 + 0x24) == 0) {
        return;
    }
    if (func_ov123_02095338() != 0) {
        return;
    }
    switch (*(u32 *) (data_ov123_020dcc20 + 0x24)) {
        case 1:
            switch (func_ov123_020756e4()) {
                case 1:
                    func_ov123_02077fb8(data_ov123_020dcc20 + 0x1C, *(s32 *) (data_ov123_020dcc20 + 0xA0), 0);
                    if (func_ov123_020964e8() != 0) {
                        return;
                    }
                    func_ov123_02077ed4(data_ov123_020dcc20 + 0x1C, 0, &func_ov123_02096380, 0);
                    if (func_ov123_020964e8() != 0) {
                        return;
                    }
                    func_ov123_02077ed4(data_ov123_020dcc20 + 0x1C, 3, &func_ov123_02096218, 0);
                    if (func_ov123_020964e8() != 0) {
                        return;
                    }
                    func_ov123_02077ed4(data_ov123_020dcc20 + 0x1C, 1, &func_ov123_02098ce0, 0);
                    if (func_ov123_020964e8() != 0) {
                        return;
                    }
                    func_ov123_02077ed4(data_ov123_020dcc20 + 0x1C, 2, &func_ov123_02098bfc, 0);
                    if (func_ov123_020964e8() != 0) {
                        return;
                    }
                    func_ov123_02096664(2);
                    func_ov123_02097c4c();
                    break;
                case 2:
                    func_ov123_02097ac4(3, 0xFFFFB172);
                    return;
                case 3:
                    func_ov123_02097ac4(4, 0xFFFFB17B);
                    return;
            }
            break;
        case 2:
            func_ov123_02097b34();
            break;
        case 3:
        case 4:
            func_ov123_02098d8c();
            func_ov123_0209f48c(0);
            break;
        case 5:
            func_ov123_0209f48c(1);
            func_ov123_02098d8c();
            break;
        case 6:
            func_ov123_020a06f0();
            func_ov123_02098d8c();
            if (*(volatile u8 *) (data_ov123_020dcc20 + 0x369) == 2 || *(volatile u8 *) (data_ov123_020dcc20 + 0x369) == 3) {
                func_ov123_0209f48c(1);
            } else if (*(s32 *) data_ov123_020dcc20 != 0) {
                func_ov123_0209f48c(0);
            }
            break;
    }
    if (data_ov123_020dcc20[0x36C] != 1) {
        return;
    }
    if (*(s32 *) (data_ov123_020dcc20 + 0x364) != 0) {
        func_ov123_020892a4();
        *(s32 *) (data_ov123_020dcc20 + 0x364) = 0;
    }
    data_ov123_020dcc20[0x36C] = 0;
}

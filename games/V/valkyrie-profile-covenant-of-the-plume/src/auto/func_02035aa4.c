/* compiler: 2.0/sp2p2 */
#include "m2c.h"
void func_0202ce80();
s32 func_0202c1c4();
void func_0202cf18();
void func_02009edc();
s32 func_0200a1bc();
void func_0202c234();
void func_0202ceac();
extern M2C_UNK data_02098ca0;
extern M2C_UNK data_02098cd0;
extern M2C_UNK data_02098cf8;
extern M2C_UNK data_02098d28;
extern M2C_UNK data_02098d30;
extern M2C_UNK data_02098d40;

s32 func_02035aa4(s32 arg0, s32 arg1, s32 arg2, u32 arg3, s32 arg4) {
    s32 temp_r0;

    if (arg2 == 0) {
        func_0202ce80(0, &data_02098ca0);
        return 0;
    }
    switch (arg3) {
        default:
        case 0:
        case 1:
        case 2:
        case 4:
        case 5:
            func_0202ce80(0, &data_02098cd0);
            return 0;
        case 3:
            switch (arg4) {
                case 1:
                case 2:
                default:
                    func_0202ce80(0, &data_02098cf8);
                    return 0;
                case 0:
                    temp_r0 = func_0202c1c4(arg1, 0x48, &data_02098d28, 0x20);
                    if (temp_r0 == 0) {
                        func_0202cf18(0, &data_02098d30, -3);
                        return 0;
                    }
                    func_02009edc(temp_r0);
                    if (func_0200a1bc(temp_r0, arg2) != 0) {
                        return temp_r0;
                    }
                    func_0202c234(arg1, temp_r0);
                    func_0202ceac(0, &data_02098d40, arg2, temp_r0);
                    return 0;
            }
    }
}

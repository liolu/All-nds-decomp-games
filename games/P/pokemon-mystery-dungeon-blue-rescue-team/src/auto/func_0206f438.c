/* compiler: 1.2/sp3 -O4,s */
#include "m2c.h"

M2C_UNK func_02029d60(); /* extern */
M2C_UNK func_02029dac();          /* extern */
s32 func_02070664();                             /* extern */
M2C_UNK func_ov000_0213ef7c();                      /* extern */
extern M2C_UNK data_020b9b34;
extern M2C_UNK data_020b9bfc;
extern u8 data_020e0790;
extern u8 data_020e0794;
extern s16 data_02133cd4;
extern s32 data_02133ce0;
extern s32 data_02133ce4;
extern s32 data_02133cf0;

s32 func_0206f438(s16 arg0, s32 arg1) {
    s32 temp_r0;

    if (data_02133ce0 == 0) {
        func_02029d60(0, &data_020b9bfc, arg0, arg1);
        if (data_020e0794 != 0) {
            data_02133ce0 = 7;
        } else {
            if (data_020e0790 == 0) {
                data_02133cd4 = arg0;
            }
            temp_r0 = func_02070664(data_02133cd4);
            switch (temp_r0) {                      /* irregular */
                case 4:
                    data_02133ce0 = 8;
                    break;
                case 1:
                    data_02133ce0 = 5;
                    break;
                case 2:
                    data_02133ce0 = 6;
                    break;
                default:
                    func_02029dac(0, &data_020b9b34);
                    break;
            }
        }
        data_02133cf0 = 1;
        data_02133ce4 = arg1;
        func_ov000_0213ef7c();
        return 1;
    }
    return 0;
}

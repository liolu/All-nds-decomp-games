/* compiler: 1.2/b56 -thumb */
#include "m2c.h"

M2C_UNK func_020013d4();                         /* extern */
M2C_UNK func_020014f8();              /* extern */
M2C_UNK func_02002a50();                         /* extern */
extern u16 data_020e9014;
extern s32 data_020e9018;
extern M2C_UNK data_020e901c;
extern M2C_UNK func_02002aec;

void func_02002b3c(void) {
    if (data_020e9014 == 0) {
        data_020e9014 = 1;
        func_02002a50(0);
        M2C_FIELD(&data_020e901c, s32 *, 0) = 0;
        M2C_FIELD(&data_020e901c, s32 *, 4) = 0;
        *(s16 *) 0x04000102                 = 0;
        *(s16 *) 0x04000100                 = 0;
        *(s16 *) 0x04000102                 = 0xC1;
        func_020014f8(8, &func_02002aec);
        func_020013d4(8);
        data_020e9018 = 0;
    }
}

/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_020267f4();                      /* extern */
M2C_UNK func_020306f4();                     /* extern */
M2C_UNK func_02033f50();                         /* extern */
M2C_UNK func_02034048();                            /* extern */
M2C_UNK func_0203407c();     /* extern */
extern M2C_UNK data_02059afc;
extern M2C_UNK data_02059b00;
extern s32 data_0205ad1c;
extern M2C_UNK data_0205af00;

void func_02027778(s32 arg0) {
    s32 temp_r4;

    temp_r4 = *((M2C_UNK *) ((s8 *) &data_02059b00 + (arg0 * 4)));
    if (temp_r4 != -1) {
        if (data_0205ad1c != 0) {
            func_02033f50(temp_r4);
            return;
        }
        data_0205ad1c = 1;
        func_020306f4(0);
        func_0203407c(&data_0205af00, 0x400, temp_r4);
        return;
    }
    data_0205ad1c = 0;
    func_02034048();
    func_020267f4((u8) M2C_FIELD(&data_02059afc, u16 *, 0), (u8) M2C_FIELD(&data_02059afc, u16 *, 2));
}

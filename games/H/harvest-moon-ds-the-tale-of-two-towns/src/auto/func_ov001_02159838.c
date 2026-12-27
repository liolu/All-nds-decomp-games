/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_0200b53c();            /* extern */
s32 func_0200b91c();                                /* extern */
void *func_ov001_021315a4();                        /* extern */
extern M2C_UNK data_0205a698;
extern u16 data_0205a7b8;
extern s32 data_ov001_02259d5c;

void func_ov001_02159838(void) {
    if (data_ov001_02259d5c == 0) {
        if ((data_0205a7b8 == 0) && (M2C_FIELD(func_ov001_021315a4(), u16 *, 4) != 2)) {
            return;
        }
        data_ov001_02259d5c = 1;
        func_0200b53c(6, 2);
        data_0205a7b8 = 0;
        return;
    }
    if (func_0200b91c() != 0) {
        M2C_FIELD(&data_0205a698, s32 *, 4) = 5;
    }
}

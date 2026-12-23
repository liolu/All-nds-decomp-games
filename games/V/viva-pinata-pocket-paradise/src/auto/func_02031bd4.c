/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02035144();                            /* extern */
M2C_UNK func_02082bcc();                         /* extern */
extern s32 data_027e01a0;
extern s32 data_027e01c0;
extern s32 data_027e01fc;
extern s32 data_027e0200;
extern s32 data_027e0204;

void func_02031bd4(void) {
    func_02082bcc(data_027e01fc);
    data_027e01fc = 0;
    data_027e01a0 = 0;
    data_027e0204 = 0;
    data_027e0200 = 0;
    func_02035144();
    data_027e01c0 = 0;
}

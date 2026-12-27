#include "m2c.h"

M2C_UNK func_02014a80();                            /* extern */
M2C_UNK func_02014bac();                            /* extern */
M2C_UNK func_02029fe8();                         /* extern */
M2C_UNK func_0202bbf4();                         /* extern */
M2C_UNK func_0202fb18();                         /* extern */
M2C_UNK func_02035d88();                            /* extern */
extern s32 data_020ec870;
extern s32 data_020ec87c;
extern s32 data_020f577c;

void func_ov002_02195058(void) {
    func_02029fe8(data_020ec870);
    func_0202bbf4(data_020ec87c);
    func_0202fb18(data_020f577c);
    func_02014a80();
    func_02014bac();
    func_02035d88();
}

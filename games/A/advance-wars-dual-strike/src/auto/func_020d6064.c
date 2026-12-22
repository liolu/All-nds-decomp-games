/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_01ff9c48();                   /* extern */
M2C_UNK func_01ff9c68();                   /* extern */
M2C_UNK func_020045b4();                   /* extern */
M2C_UNK func_020c3208();                            /* extern */
extern s32 data_027e027c;
extern s32 data_027e0288;
extern M2C_UNK func_02000d30;
extern M2C_UNK func_02000fb0;
extern M2C_UNK func_020d4968;
extern M2C_UNK func_020d49c4;

void func_020d6064(void) {
    if (data_027e027c == data_027e0288) {
        func_020045b4(&func_020d49c4);
    } else {
        func_020045b4(&func_020d4968);
    }
    func_01ff9c48(&func_02000d30);
    func_01ff9c68(&func_02000fb0);
    func_020c3208();
}

/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_02033b48();                            /* extern */
M2C_UNK func_02033b58();                            /* extern */
M2C_UNK func_02033b68();                   /* extern */
M2C_UNK func_02034754();   /* extern */
M2C_UNK func_0207cc08();                   /* extern */
M2C_UNK func_020a6d28();                         /* extern */
extern M2C_UNK data_02141120;
extern M2C_UNK data_02141134;
extern M2C_UNK data_02141240;

void func_0203c1a4(void) {
    func_02034754(4, 0, 0);
    func_02033b68(&data_02141134);
    func_0207cc08(&data_02141240);
    func_020a6d28();
    func_02033b58();
    func_020a6d28(M2C_FIELD(&data_02141120, s32 *, 0x134) + 0x33D);
    func_02033b48();
}

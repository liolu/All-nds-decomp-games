#include "m2c.h"

M2C_UNK func_020bf5e4();                            /* extern */
M2C_UNK func_020bf6f0();                            /* extern */
M2C_UNK func_020bf738();                /* extern */
M2C_UNK func_020bf768();                            /* extern */
M2C_UNK _Z24EnableSpecificInterruptsj();                     /* extern */
M2C_UNK func_020c2a74();          /* extern */
M2C_UNK func_020c3e34();                            /* extern */
M2C_UNK func_020c4754();                            /* extern */
M2C_UNK func_020c4b18();                            /* extern */
M2C_UNK func_020c4c30();                            /* extern */
M2C_UNK func_020c4c40();                            /* extern */
M2C_UNK func_020c5078();                            /* extern */
M2C_UNK func_020c7610();                            /* extern */
M2C_UNK func_020c9418();                     /* extern */
M2C_UNK func_020c9784();                /* extern */
M2C_UNK func_020cade0();                            /* extern */
M2C_UNK func_020ccb14();                            /* extern */
M2C_UNK func_020ce6e8();                   /* extern */
extern s32 data_020ea34c;
extern M2C_UNK data_0211b3f0;
extern M2C_UNK func_02007d7c;
extern M2C_UNK func_02007e0c;

void func_02007b14(void) {
    u16 temp_r1;

    func_020c4754();
    func_020c4b18();
    func_020c3e34();
    func_020c9418(1);
    func_020c7610();
    func_020cade0();
    func_020bf5e4();
    func_020bf768();
    func_020ccb14();
    func_020bf6f0();
    *(s32 *) 0x04001000 &= ~0x10000;
    func_020c2a74(1, &func_02007e0c);
    _Z24EnableSpecificInterruptsj(1);
    temp_r1             = *(u16 *) 0x04000208;
    *(u16 *) 0x04000208 = 1;
    func_020bf738(1, temp_r1);
    func_020c4c30();
    func_020c4c40();
    func_020c9784(0, data_020ea34c);
    func_020c5078();
    M2C_FIELD(&data_0211b3f0, s32 *, 4) = 0;
    func_020ce6e8(&func_02007d7c);
}

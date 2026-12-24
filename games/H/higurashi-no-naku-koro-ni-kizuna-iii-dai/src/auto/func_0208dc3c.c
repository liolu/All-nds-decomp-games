#include "m2c.h"

M2C_UNK func_02001a74();                         /* extern */
M2C_UNK func_02001b74();                         /* extern */
M2C_UNK func_02002018();                         /* extern */
M2C_UNK func_02002098();                         /* extern */
M2C_UNK func_02002174();                            /* extern */
M2C_UNK func_02002198();                            /* extern */
M2C_UNK func_02002220();                            /* extern */
M2C_UNK func_02002248();                            /* extern */
s32 func_02002364();                                /* extern */
s32 func_02002374();                                /* extern */
s32 func_02002384();                                /* extern */
s32 func_02002394();                                /* extern */
M2C_UNK func_02003618();                            /* extern */
M2C_UNK func_020036b8();                            /* extern */
M2C_UNK func_020065c0();           /* extern */

void func_0208dc3c(void *arg0) {
    s32 temp_r4;
    s32 temp_r6;
    s32 temp_r6_2;
    s32 temp_r6_3;
    s32 temp_r6_4;
    u8 temp_r0;

    if (arg0 == NULL) {
        return;
    }
    temp_r0 = M2C_FIELD(arg0, u8 *, 0x181C);
    temp_r4 = M2C_FIELD(arg0, s32 *, 0xC04);
    if (M2C_FIELD(arg0, u8 *, 0x181D) & 1) {
        if (temp_r0 & 1) {
            temp_r6 = func_02002374();
            func_02002198();
            func_020065c0(temp_r4, M2C_FIELD(arg0, s32 *, 0xC00), 0x200);
            func_02001b74(temp_r6);
            return;
        }
        if (temp_r0 & 2) {
            temp_r6_2 = func_02002364();
            func_02002174();
            func_020065c0(temp_r4, M2C_FIELD(arg0, s32 *, 0xC00), 0x200);
            func_02001a74(temp_r6_2);
            return;
        }
        func_02003618();
        func_020065c0(temp_r4, M2C_FIELD(arg0, s32 *, 0xC00), 0x200);
        func_020036b8();
        return;
    }
    if (temp_r0 & 1) {
        temp_r6_3 = func_02002394();
        func_02002248();
        func_020065c0(temp_r4, M2C_FIELD(arg0, s32 *, 0xC00), 0x200);
        func_02002098(temp_r6_3);
        return;
    }
    if (!(temp_r0 & 2)) {
        return;
    }
    temp_r6_4 = func_02002384();
    func_02002220();
    func_020065c0(temp_r4, M2C_FIELD(arg0, s32 *, 0xC00), 0x200);
    func_02002018(temp_r6_4);
}

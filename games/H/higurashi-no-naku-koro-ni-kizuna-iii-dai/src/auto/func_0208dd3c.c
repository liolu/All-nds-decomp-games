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

void func_0208dd3c(void *arg0) {
    s32 temp_r5;
    s32 temp_r5_2;
    s32 temp_r5_3;
    s32 temp_r5_4;
    s32 temp_r5_5;
    s32 temp_r6;
    s32 temp_r6_2;
    s32 temp_r6_3;
    s32 temp_r6_4;
    u8 temp_r0;

    if (arg0 == NULL) {
        return;
    }
    temp_r0 = M2C_FIELD(arg0, u8 *, 0x181C);
    if (M2C_FIELD(arg0, u8 *, 0x181D) & 1) {
        if (temp_r0 & 1) {
            temp_r5 = func_02002374();
            func_02002198();
            temp_r6 = M2C_FIELD(arg0, s32 *, 0xC0C);
            func_020065c0(M2C_FIELD(arg0, s32 *, 0xC00), M2C_FIELD(arg0, s32 *, 0xC04), 0x200);
            func_020065c0(M2C_FIELD(arg0, s32 *, 0xC00), temp_r6, 0x200);
            func_02001b74(temp_r5);
            return;
        }
        if (temp_r0 & 2) {
            temp_r5_2 = func_02002364();
            func_02002174();
            temp_r6_2 = M2C_FIELD(arg0, s32 *, 0xC0C);
            func_020065c0(M2C_FIELD(arg0, s32 *, 0xC00), M2C_FIELD(arg0, s32 *, 0xC04), 0x200);
            func_020065c0(M2C_FIELD(arg0, s32 *, 0xC00), temp_r6_2, 0x200);
            func_02001a74(temp_r5_2);
            return;
        }
        func_02003618();
        temp_r5_3 = M2C_FIELD(arg0, s32 *, 0xC0C);
        func_020065c0(M2C_FIELD(arg0, s32 *, 0xC00), M2C_FIELD(arg0, s32 *, 0xC04), 0x200);
        func_020065c0(M2C_FIELD(arg0, s32 *, 0xC00), temp_r5_3, 0x200);
        func_020036b8();
        return;
    }
    if (temp_r0 & 1) {
        temp_r5_4 = func_02002394();
        func_02002248();
        temp_r6_3 = M2C_FIELD(arg0, s32 *, 0xC0C);
        func_020065c0(M2C_FIELD(arg0, s32 *, 0xC00), M2C_FIELD(arg0, s32 *, 0xC04), 0x200);
        func_020065c0(M2C_FIELD(arg0, s32 *, 0xC00), temp_r6_3, 0x200);
        func_02002098(temp_r5_4);
        return;
    }
    temp_r5_5 = func_02002384();
    func_02002220();
    temp_r6_4 = M2C_FIELD(arg0, s32 *, 0xC0C);
    func_020065c0(M2C_FIELD(arg0, s32 *, 0xC00), M2C_FIELD(arg0, s32 *, 0xC04), 0x200);
    func_020065c0(M2C_FIELD(arg0, s32 *, 0xC00), temp_r6_4, 0x200);
    func_02002018(temp_r5_5);
}

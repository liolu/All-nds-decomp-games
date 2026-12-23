/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_0207bdbc();                /* extern */
M2C_UNK func_0207be64();                /* extern */
s8 func_020adef0();                                 /* extern */
s8 func_020adf00();                                 /* extern */
M2C_UNK func_020ae384();                     /* extern */
M2C_UNK func_020ae3bc();                            /* extern */
void *func_020d6b68();                              /* extern */
s32 func_ov000_01ff9b94();                   /* extern */
s32 *func_ov003_0215cf48();                         /* extern */
M2C_UNK func_ov003_02160e10();                      /* extern */

void func_ov003_02160b30(void) {
    s32 *temp_r0;
    void *temp_r5;

    temp_r5 = func_020d6b68();
    temp_r0 = func_ov003_0215cf48();
    func_0207bdbc(*temp_r0, 7);
    func_0207be64(*temp_r0, 2);
    func_020ae384(0);
    func_020ae3bc();
    func_ov003_02160e10();
    M2C_FIELD(temp_r5, s8 *, 0x98A)                        = func_020adef0();
    M2C_FIELD(temp_r5, s8 *, 0x98B)                        = func_020adf00();
    M2C_FIELD(M2C_FIELD(temp_r5, void **, 4), s32 *, 0x8C) = func_ov000_01ff9b94(0x39);
    M2C_FIELD(temp_r5, s32 *, 0x95C)                       = 0x29;
    M2C_FIELD(temp_r5, s32 *, 0x9A0)                       = 0;
}

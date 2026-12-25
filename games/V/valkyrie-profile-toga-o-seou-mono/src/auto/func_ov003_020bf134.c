/* compiler: 2.0/sp2p2 */
#include "m2c.h"

void func_0207fecc();
void func_0207d448();
void func_0207d714();
void func_0207d7a8();
s32 func_0204e330();                         /* extern */
extern M2C_UNK data_020a97e8;
extern M2C_UNK data_020bcc00;
extern void *data_020be12c;

s32 func_ov003_020bf134(s32 arg0, s32 arg1) {
    s32 temp_r0;

    M2C_FIELD(arg0, s32 *, 0xCC) = (s32) M2C_FIELD(&data_020bcc00, s32 *, 0xA60);
    M2C_FIELD(arg0, s8 *, 0xE4)  = (s8) arg1;
    func_0207fecc(arg0, 0, 7, 0x20, 6, 2, 0x20);
    temp_r0 = func_0204e330(0x28);
    if (temp_r0 != 0) {
        func_0207d448(temp_r0);
        M2C_FIELD(temp_r0, M2C_UNK **, 0) = &data_020a97e8;
    }
    M2C_FIELD(arg0, s32 *, 0xD0) = temp_r0;
    func_0207d714(arg0, temp_r0);
    func_0207d7a8(temp_r0, 1, 1, 7, 3, 1, M2C_FIELD(data_020be12c, s32 *, 0x10) + 0x130);
    M2C_FIELD(temp_r0, s8 *, 0x1C) = 0;
    M2C_FIELD(temp_r0, s8 *, 0x1A) = 1;
    M2C_FIELD(arg0, s32 *, 0xE0)   = 0;
    return 1;
}

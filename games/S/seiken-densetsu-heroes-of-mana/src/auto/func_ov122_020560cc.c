#include "m2c.h"

M2C_UNK func_ov122_02050c7c(M2C_UNK, M2C_UNK);      /* extern */
M2C_UNK func_ov122_02050cd8();                      /* extern */
M2C_UNK func_ov122_02050d44(M2C_UNK, M2C_UNK, s32, M2C_UNK); /* extern */
M2C_UNK func_ov122_0205126c(M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
s32 func_ov122_02052a18(M2C_UNK);                   /* extern */
M2C_UNK func_ov122_02052cdc(M2C_UNK *, s32, u32);   /* extern */
M2C_UNK func_ov122_02054168(M2C_UNK *);             /* extern */
M2C_UNK func_ov122_02054630();                      /* extern */
M2C_UNK func_ov122_02055de0();                      /* extern */
extern M2C_UNK data_ov122_0205ebb0;
extern M2C_UNK data_ov122_0205efcc;
typedef struct {
    u32 a : 25;
    u32 b : 1;
    u32 r : 6;
} B_data_ov122_02065604;
typedef struct {
    u8 pad[3548];
    B_data_ov122_02065604 f;
} D_data_ov122_02065604;
extern D_data_ov122_02065604 data_ov122_02061504;

void func_ov122_020560cc(void) {
    u32 temp_r2;

    func_ov122_02050cd8();
    func_ov122_02054630();
    func_ov122_02050d44(0xD4, 0x14, func_ov122_02052a18(0x1A) + 0x29, 1);
    func_ov122_02050d44(0xF4, 0x2C, func_ov122_02052a18(0x17) + 0x1B, 0);
    func_ov122_02050d44(0xF4, 0xB4, func_ov122_02052a18(0x18) + 0x1D, 0);
    if (((u32) (M2C_FIELD(&data_ov122_0205ebb0, s32 *, 0x424) << 0x17) >> 0x1F) != 0) {
        func_ov122_0205126c(0, 0, 0);
        func_ov122_0205126c(0, 0xA0, 0x100);
    }
    func_ov122_02054168(&data_ov122_0205efcc);
    func_ov122_02055de0();
    func_ov122_02050c7c(0, 0x400);
    temp_r2 = data_ov122_02061504.f.b;
    if (temp_r2 == 0) {
        return;
    }
    data_ov122_02061504.f.b = 0;
    func_ov122_02052cdc((s32 *) (void *) &data_ov122_02061504, *(s32 *) (void *) &data_ov122_02061504.f, temp_r2);
}

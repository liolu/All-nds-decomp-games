/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_0200ca24();                 /* extern */
s32 func_ov001_02109650();    /* extern */
M2C_UNK func_ov001_02109bd8();               /* extern */
M2C_UNK func_ov001_02130b54();               /* extern */
extern void *data_02052694;
extern u8 data_0205a798;
extern M2C_UNK data_ov001_0219be00;

void func_ov001_021126ec(void) {
    s32 temp_r0;

    temp_r0 = func_ov001_02109650(M2C_FIELD(&data_ov001_0219be00, s32 *, 0x2C), M2C_FIELD(data_02052694, s32 *, 0),
                                  M2C_FIELD(data_02052694, s32 *, 4) + 0x800, M2C_FIELD(data_02052694, u8 *, 0x34), 3);
    func_ov001_02109bd8(data_0205a798, temp_r0);
    func_0200ca24(data_02052694, temp_r0);
    func_ov001_02130b54(0x84);
}

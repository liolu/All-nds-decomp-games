/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_02001058();                         /* extern */
M2C_UNK func_ov001_020c1794(); /* extern */
M2C_UNK func_ov001_020c17cc();           /* extern */
void *func_ov001_020c1950();                     /* extern */
extern M2C_UNK data_ov001_02171738;

void func_ov001_020c1448(void) {
    u16 temp_r5;
    void *temp_r0;

    temp_r0 = func_ov001_020c1950(M2C_FIELD(M2C_FIELD(&data_ov001_02171738, void **, 0x18), u16 *, 2));
    temp_r5 = M2C_FIELD(M2C_FIELD(&data_ov001_02171738, void **, 0x18), u16 *, 0xA);
    func_ov001_020c1794(temp_r0, M2C_FIELD(M2C_FIELD(&data_ov001_02171738, void **, 0x18), u16 *, 4),
                        M2C_FIELD(M2C_FIELD(&data_ov001_02171738, void **, 0x18), u16 *, 6),
                        M2C_FIELD(M2C_FIELD(&data_ov001_02171738, void **, 0x18), u16 *, 8));
    func_02001058(M2C_FIELD(temp_r0, s32 *, 0) - M2C_FIELD(temp_r0, s32 *, 0x10));
    func_02001058(M2C_FIELD(temp_r0, s32 *, 4) - M2C_FIELD(temp_r0, s32 *, 0x14));
    func_ov001_020c17cc(temp_r0, temp_r5);
    M2C_FIELD(temp_r0, s32 *, 0x70) = (s32) ((M2C_FIELD(temp_r0, s32 *, 0x70) & ~0xFF000000) | 0x05000000);
}

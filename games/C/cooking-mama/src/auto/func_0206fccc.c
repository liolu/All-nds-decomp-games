/* compiler: 1.2/sp3 */
#include "m2c.h"

void *func_020197fc();                              /* extern */
M2C_UNK func_0202c1a0();                     /* extern */
M2C_UNK func_0202f224();                     /* extern */
void *func_0202f368();                              /* extern */
M2C_UNK func_0202f564();              /* extern */
M2C_UNK func_0206fb00();                            /* extern */
M2C_UNK func_0206fbb0();                            /* extern */
extern M2C_UNK data_020bf000;
extern M2C_UNK data_020bf1b4;
extern M2C_UNK data_020bf254;
extern s32 data_02113a18;
extern s32 data_02113a1c;
extern void *data_02113a20;
extern M2C_UNK func_0202caf0;
extern M2C_UNK func_0206e494;
extern M2C_UNK func_0206e77c;
extern M2C_UNK func_0206fa5c;
extern M2C_UNK func_0206fc74;
extern M2C_UNK func_0206fc90;

void func_0206fccc(void) {
    s16 temp_r1;
    void *temp_r0;
    void *temp_r4;

    temp_r4                         = func_0202f368();
    temp_r0                         = func_020197fc();
    data_02113a18                   = 0;
    M2C_FIELD(temp_r0, s16 *, 0x1C) = 1;
    if (M2C_FIELD(temp_r0, s16 *, 0x16) == 4) {
        M2C_FIELD(temp_r0, s8 *, 0x31) = 5;
        data_02113a1c                  = *((M2C_UNK *) ((s8 *) &data_020bf000 + (M2C_FIELD(temp_r0, u8 *, 0x30) * 4)));
        data_02113a20                  = (M2C_UNK *) ((s8 *) &data_020bf1b4 + (M2C_FIELD(temp_r0, u8 *, 0x30) << 5));
    } else {
        temp_r1 = M2C_FIELD(temp_r0, s16 *, 0x14);
        if ((s32) temp_r1 < 9) {
            data_02113a1c = (s32) temp_r1;
        } else {
            data_02113a1c = 0;
        }
        data_02113a20 = (M2C_UNK *) ((s8 *) &data_020bf254 + (data_02113a1c << 5));
    }
    func_0206fbb0();
    func_0206fb00();
    func_0202f564(&func_0202caf0, 0xFF01);
    func_0202f564(&func_0206e77c, 5);
    func_0202f564(&func_0206e494, 5);
    func_0202f224(1);
    func_0202f564(&func_0206fa5c, 0x10);
    M2C_FIELD(temp_r4, M2C_UNK **, 0)    = &func_0206fc90;
    M2C_FIELD(temp_r4, M2C_UNK **, 0x14) = &func_0206fc74;
    func_0202c1a0(1);
}

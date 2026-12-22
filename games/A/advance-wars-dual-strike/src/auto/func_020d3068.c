/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_0200b930();                     /* extern */
void *func_02022940();   /* extern */
M2C_UNK func_020d2a38();       /* extern */
extern M2C_UNK data_02149754;
extern void *data_022d621c;
extern s32 data_027e027c;
extern s32 data_027e0284;
extern s32 data_027e0288;

void func_020d3068(void *arg0) {
    void *temp_r1;

    func_0200b930(0x9A);
    if (data_027e027c == data_027e0288) {
        M2C_FIELD(arg0, void **, 0x50)                         = func_02022940(&data_02149754, 1, 0x1E);
        M2C_FIELD(M2C_FIELD(arg0, void **, 0x50), s32 *, 0x24) = (s32) M2C_FIELD(data_022d621c, s32 *, 0x68);
        M2C_FIELD(M2C_FIELD(arg0, void **, 0x50), s32 *, 0x28) = (s32) M2C_FIELD(data_022d621c, s32 *, 0x6C);
    } else {
        M2C_FIELD(arg0, void **, 0x50)                         = func_02022940(&data_02149754, 1, 2);
        M2C_FIELD(M2C_FIELD(arg0, void **, 0x50), s32 *, 0x24) = 0x3198;
    }
    temp_r1 = M2C_FIELD(M2C_FIELD((data_027e027c + (data_027e0284 * 4)), void **, 0x48), void **, 0x1C4);
    func_020d2a38(M2C_FIELD(arg0, s32 *, 0x2C) - M2C_FIELD(temp_r1, s16 *, 0x1E),
                  M2C_FIELD(arg0, s32 *, 0x30) - M2C_FIELD(temp_r1, s16 *, 0x20), M2C_FIELD(arg0, s32 *, 0x54),
                  M2C_FIELD(arg0, void **, 0x50));
    M2C_FIELD(arg0, s16 *, 0x64) = 0x200;
    M2C_FIELD(arg0, s16 *, 0x44) = -1;
}

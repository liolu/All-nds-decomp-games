/* compiler: 1.2/b56 */
#include "m2c.h"

void *func_02022940();   /* extern */
extern M2C_UNK data_0213b0d4;
extern void *data_022d621c;
extern s32 data_027e027c;
extern s32 data_027e0288;

void func_020d860c(void *arg0) {
    if (data_027e027c == data_027e0288) {
        M2C_FIELD(arg0, void **, 0x34)                         = func_02022940(&data_0213b0d4, 0, 0x1E);
        M2C_FIELD(M2C_FIELD(arg0, void **, 0x34), s32 *, 0x24) = (s32) M2C_FIELD(data_022d621c, s32 *, 0x68);
        M2C_FIELD(M2C_FIELD(arg0, void **, 0x34), s32 *, 0x28) = (s32) M2C_FIELD(data_022d621c, s32 *, 0x6C);
        return;
    }
    M2C_FIELD(arg0, void **, 0x34)                         = func_02022940(&data_0213b0d4, 0, 2);
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x34), s32 *, 0x24) = (s32) M2C_FIELD(arg0, u16 *, 0x2C);
}

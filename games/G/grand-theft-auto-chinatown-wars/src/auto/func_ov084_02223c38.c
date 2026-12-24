/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020a8364(); /* extern */
M2C_UNK func_020a8444();                   /* extern */
M2C_UNK func_020a8454();                   /* extern */
M2C_UNK func_020ad6f0();           /* extern */
M2C_UNK func_020bde44();         /* extern */
M2C_UNK func_020bde74();         /* extern */
M2C_UNK func_ov084_02223b80();                /* extern */
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov084_02225b78;

void func_ov084_02223c38(void *arg0) {
    s32 sp10[2];

    M2C_FIELD(arg0, s32 *, 0x20) = 2;
    func_020bde74(&data_021ebfe9, 0xC8, 0);
    func_020bde44(&data_021ebfe9, 0xA, 0);
    func_020a8444(&data_021ec7a8);
    func_020a8454(&data_021ec7a8);
    func_020a8364(&data_021ec7a8, 0x4C6, 0, 0xD2, 0, 1, 1, 1);
    func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov084_02225b78));
    func_020ad6f0(arg0 + 0x388, sp10);
    func_02002a58(sp10);
    func_ov084_02223b80(arg0);
}

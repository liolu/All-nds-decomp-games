/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_ov106_02221164(); /* extern */
extern M2C_UNK data_ov106_022265e0;
extern M2C_UNK data_ov106_022265e8;
extern M2C_UNK data_ov106_02226924;

void func_ov106_02221bcc(s32 arg0) {
    s32 sp10[2];
    s32 sp8[2];

    func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov106_022265e8));
    func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov106_022265e0));
    func_ov106_02221164(&data_ov106_02226924, sp10, sp8, 1, 0, 0xF);
    func_02002a58(sp8);
    func_02002a58(sp10);
}

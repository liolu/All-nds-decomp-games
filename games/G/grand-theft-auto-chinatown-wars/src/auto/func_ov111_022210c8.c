/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020af820();               /* extern */
M2C_UNK func_ov111_02221148(); /* extern */
extern M2C_UNK data_ov111_02222f38;
extern M2C_UNK data_ov111_02222f40;
extern M2C_UNK data_ov111_02223184;

void func_ov111_022210c8(void *arg0) {
    s32 sp10[2];
    s32 sp8[2];

    if ((M2C_FIELD(arg0, u8 *, 0x198) == 0) && (M2C_FIELD(arg0, u8 *, 0x214) == 0)) {
        func_020af820(M2C_FIELD(arg0, s32 *, 0x190), *M2C_FIELD(arg0, s32 **, 0x194), 0x14);
    }
    M2C_FIELD(arg0, s8 *, 0x1AD) = 1;
    func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov111_02222f40));
    func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov111_02222f38));
    func_ov111_02221148(&data_ov111_02223184, sp10, sp8, 1, 0, 0xF);
    func_02002a58(sp8);
    func_02002a58(sp10);
}

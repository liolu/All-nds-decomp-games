/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0xbc];
    u16 unk_bc;
    u16 unk_be;
    s32 unk_c0;
    s32 unk_c4;
} Obj;

M2C_UNK func_020f39e4(M2C_UNK);
M2C_UNK func_020f3bd8(M2C_UNK);
void func_020f81c4(void);
void func_02100e08(void);
M2C_UNK func_02104778(M2C_UNK, M2C_UNK, M2C_UNK);

void func_0200fc54(void) {
    func_02100e08();
    func_020f81c4();
    ((Obj *) &data_0213b2b4)->unk_bc = (u16) func_020f39e4(0x20);
    ((Obj *) &data_0213b2b4)->unk_c0 = func_02104778(0, (s32) ((Obj *) &data_0213b2b4)->unk_bc, 4);
    ((Obj *) &data_0213b2b4)->unk_be = (u16) func_020f3bd8(0x20);
    ((Obj *) &data_0213b2b4)->unk_c4 = func_02104778(0, (s32) ((Obj *) &data_0213b2b4)->unk_be, 4);
}

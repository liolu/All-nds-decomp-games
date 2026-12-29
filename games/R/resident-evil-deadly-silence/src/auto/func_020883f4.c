/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x64];
    s32 unk_64;
} Obj;

void func_02014d24(void);
void func_02085018(M2C_UNK);

void func_020883f4(void) {
    func_02014d24();
    func_02085018(((Obj *) &data_021375ac)->unk_64 + 0x4C8);
}

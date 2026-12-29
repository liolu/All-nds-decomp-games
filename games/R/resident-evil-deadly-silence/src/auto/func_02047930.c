/* compiler: 1.2/sp2p3  */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x8];
    s32 unk_08;
} Obj;

M2C_UNK _fdiv(s32, s32);                    /* extern */
s32 _fflt(s32);                             /* extern */

void func_02047930(void) {
    _fdiv(_fflt(((Obj *) &data_02137374)->unk_08), 0x44B00000);
}

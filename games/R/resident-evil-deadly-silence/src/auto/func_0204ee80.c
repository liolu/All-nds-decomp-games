/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x8];
    u8 unk_08;
    u8 unk_09;
    u8 unk_0a;
} Obj;

void func_0204e9c8(void);
void func_0204ecfc(void);
M2C_UNK func_02075738(M2C_UNK, M2C_UNK);

void func_0204ee80(void) {
    u8 temp_r0;

    ((Obj *) data_027e000c)->unk_08 = (u8) (((Obj *) data_027e000c)->unk_08 | 0xE0);
    temp_r0                         = ((Obj *) data_027e000c)->unk_0a;
    if (temp_r0 != 0x80) {
        if (temp_r0 == 0) {
            func_0204ecfc();
        } else {
            func_0204e9c8();
        }
    }
    func_02075738(0, 0x100);
}

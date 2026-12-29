/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0xe];
    u8 unk_0e;
    s8 unk_0f;
} Obj;

void func_02003b00(M2C_UNK);
void func_0200f644(void);
void func_020fff68(M2C_UNK);

void func_02077e68(void) {
    u8 temp_r4;

    ((Obj *) &data_02143cc0)->unk_0f = 3;
    func_020fff68(8);
    func_02003b00(8);
    temp_r4                          = ((Obj *) &data_02143cc0)->unk_0e;
    ((Obj *) &data_02143cc0)->unk_0e = 1U;
    func_0200f644();
    ((Obj *) &data_02143cc0)->unk_0e = temp_r4;
}

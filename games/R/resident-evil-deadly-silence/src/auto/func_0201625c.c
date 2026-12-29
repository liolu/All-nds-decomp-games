/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0xf4c];
    u8 unk_f4c;
} Unk1;

typedef struct {
    u8 unk_00[0x6];
    u8 unk_06;
} Obj;

void func_02017b4c(M2C_UNK);

void func_0201625c(Obj *arg0) {
    func_02017b4c((s32) arg0);
    arg0->unk_06 = (u8) ((Unk1 *) &data_02143cc0)->unk_f4c;
}

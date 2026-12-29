/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

typedef struct {
    u8 unk_00[0x44];
    s32 unk_44;
    s32 unk_48;
} Obj;

void func_020fcb08(M2C_UNK);

void func_020fd448(Obj *arg0) {
    s32 temp_r0;

    temp_r0 = arg0->unk_44;
    if (temp_r0 == 0) {
        return;
    }
    func_020fcb08(temp_r0);
    arg0->unk_44 = 0;
    arg0->unk_48 = 0;
}

/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x44];
    s32 unk_44;
} Obj;

void func_020b7884(M2C_UNK);

void func_020b67e8(void) {
    func_020b7884(0);
    func_020b7884(1);
    ((Obj *) &data_0213bdcc)->unk_44 = (s32) (((Obj *) &data_0213bdcc)->unk_44 & ~0x20000);
}

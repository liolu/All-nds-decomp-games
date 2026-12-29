/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0xf];
    s8 unk_0f;
} Obj;

void func_020ff678(void);
void func_020ff9d0(M2C_UNK);

void func_02077dcc(void) {
    ((Obj *) &data_02143cc0)->unk_0f = 5;
    func_020ff678();
    func_020ff9d0(8);
    *(s32 *) 0x04000064 = 0x81370010;
}

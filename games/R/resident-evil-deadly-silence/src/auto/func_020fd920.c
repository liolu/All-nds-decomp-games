/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x10c];
    s32 unk_10c;
} Obj;

void func_020fd864(M2C_UNK, M2C_UNK);
void func_020fd8d8(M2C_UNK);
void func_020fda38(M2C_UNK);

void func_020fd920(Obj *arg0) {
    if (((s32) (arg0->unk_10c << 0x1F) >> 0x1F) == 0) {
        return;
    }
    func_020fd8d8((s32) arg0);
    M2C_FIELD((s32) arg0, M2C_UNK(**)(s32), 0x160)((s32) arg0);
    func_020fd864((s32) &data_02158218, (s32) arg0);
    if (data_02157d5c != 0) {
        func_020fd864(data_02157d5c + 0x4AC, (s32) arg0);
    }
    func_020fda38((s32) arg0);
}

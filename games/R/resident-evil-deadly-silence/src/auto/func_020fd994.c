/* compiler: 1.2/sp2p3  */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x10c];
    s32 unk_10c;
} Obj;

M2C_UNK func_020fd1ec();                      /* extern */
M2C_UNK func_020fd920();                      /* extern */
M2C_UNK func_02104520();                   /* extern */
M2C_UNK func_02104590();                   /* extern */

void func_020fd994(Obj *arg0) {
    func_02104590(&data_02158204);
    if (data_02157d5c != 0) {
        func_02104590(data_02157d5c + 0x498);
    }
    if (((s32) (arg0->unk_10c << 0x1E) >> 0x1F) != 0) {
        func_020fd1ec(arg0);
    }
    if (((s32) (arg0->unk_10c << 0x1F) >> 0x1F) != 0) {
        M2C_FIELD(arg0, M2C_UNK(**)(void *), 0x168)(arg0);
    }
    func_020fd920(arg0);
    func_02104520(&data_02158204);
    if (data_02157d5c == 0) {
        return;
    }
    func_02104520(data_02157d5c + 0x498);
}

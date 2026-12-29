/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x7ac];
    u8 *unk7ac;
    s32 unk7b0;
} Work;
typedef struct {
    u8 unk_00[0x44];
    u32 flags;
} Input;
extern Work data_0214bcc0;
extern Input data_0213bdcc;
extern u8 data_0213ad98[];
s32 func_0200edb0(void);
void func_0200f644(void);

void func_0200ee24(s32 force) {
    if (data_0214bcc0.unk7ac[1] > 1) {
        u8 id;
        s32 save;
        if (data_0213bdcc.flags & 0x100000) {
            return;
        }
        save = data_0214bcc0.unk7b0;
        id   = data_0213ad98[2];
        if (func_0200edb0()) {
            if (func_0200edb0()) {
                if (func_0200edb0()) {
                    data_0213ad98[2]     = id;
                    data_0214bcc0.unk7b0 = save;
                    goto end;
                }
                if (id == data_0213ad98[2]) {
                    goto end;
                }
            }
            if (data_0213bdcc.flags & 4) {
                data_0213bdcc.flags |= 0x20;
            }
            func_0200f644();
            return;
        }
    }
end:
    if (force) {
        func_0200f644();
    }
}

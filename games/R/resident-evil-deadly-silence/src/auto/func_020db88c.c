/* compiler: 1.2/sp2p3 */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x98];
    s16 kind;
    u8 unk_9a[0x4A];
    s32 unkE4;
} Obj;

void func_020db914(Obj *);
void func_020da404(Obj *);
void func_020dc904(Obj *);
void func_020da4b8(Obj *);
void func_020dad3c(Obj *);
void func_020dcc64(Obj *);
void func_020db840(Obj *);

void func_020db88c(Obj *arg0) {
    s16 kind = arg0->kind;

    if (kind == 0) {
        func_020db914(arg0);
    } else if (kind == 10) {
        func_020da404(arg0);
    } else if (kind == 2) {
        func_020dc904(arg0);
    } else if (kind == 3) {
        func_020da4b8(arg0);
    } else if (kind == 4) {
        func_020dad3c(arg0);
    } else if (kind == 1) {
        func_020dcc64(arg0);
    }
    if (arg0->unkE4 == 0) {
        return;
    }
    func_020db840(arg0);
}

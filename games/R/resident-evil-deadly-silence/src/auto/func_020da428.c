/* compiler: 1.2/sp2p3 */
#include "m2c.h"

typedef struct {
    u8 unk_00[0xB4];
    s32 handle;
    s32 unkB8;
    s32 unkBC;
} Obj;

extern void (*data_0214efbc)(s32, s32);

void func_020da428(Obj *arg0, s32 arg1) {
    if (arg0->handle != 0) {
        data_0214efbc(arg0->handle, arg1);
    }
    arg0->unkB8 = arg1;
    arg0->unkBC = arg1 / 96;
}

/* compiler: 1.2/sp2p3 */
#include "m2c.h"

typedef struct {
    u8 unk_00[0xB4];
    s32 handle;
} Obj;

extern void (*data_0214efc0)(s32, s32);

void func_020da480(Obj *arg0, s32 arg1) {
    if (arg0->handle == 0) {
        return;
    }
    data_0214efc0(arg0->handle, arg1);
}

/* compiler: 1.2/sp2p3 */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0xf4d];
    u8 unk_f4d;
} Unk1;

typedef struct {
    u8 unk_00[0x91];
    u8 unk_91;
} Obj;

s32 func_02052188(s32 arg0, s32 arg1, u8 arg2);

s32 func_02052c8c(void) {
    ((Obj *) data_027e000c)->unk_91 = ((Obj *) data_027e000c)->unk_91 + 1;
    return func_02052188(-0x14, 0x32, (((Unk1 *) &data_02143cc0)->unk_f4d & 1) ? 3 : 2);
}

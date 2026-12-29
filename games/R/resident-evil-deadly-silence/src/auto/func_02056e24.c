/* compiler: 1.2/sp2p3 */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x4];
    u32 unk_04;
    u8 *unk_08;
} Unk1;

typedef struct {
    u8 unk_00[0x4];
    u32 unk_04;
    u8 *unk_08;
} Obj;

void func_02056e24(Obj *arg0) {
    u8 buf[0x3C];
    u8 *p;
    u32 x;

    p                      = arg0->unk_08;
    ((Unk1 *) buf)->unk_08 = p;
    x                      = arg0->unk_04;
    ((Unk1 *) buf)->unk_04 = x;
    (*(void (**)(void *))((u8 *) &data_0211d220 + (*p * 4)))(buf);
}

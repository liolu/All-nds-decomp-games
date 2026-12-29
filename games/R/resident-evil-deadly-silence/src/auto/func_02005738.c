/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0xc];
    s32 unk_0c;
    u8 unk_10[0x4];
    s8 unk_14;
} Obj;

void func_02005648(void);
void func_02005164(u8);
void func_020053f4(u8 *, s8);
void func_020053c0(u8 *);

void func_02005738(void) {
    s32 mode;

    if (((u8 *) data_02137264) == NULL) {
        return;
    }
    mode = ((Obj *) ((u8 *) data_02137264))->unk_0c;
    switch (mode) {
        case 0:
            break;
        case 1:
            func_02005648();
            break;
        case 3:
            return;
        default:
            return;
    }
    func_02005164(((u8 *) data_02137264)[0x15]);
    func_020053f4(((u8 *) data_02137264) + 0x1A, ((Obj *) ((u8 *) data_02137264))->unk_14);
    func_020053c0(((u8 *) data_02137264) + 0x2AA);
}

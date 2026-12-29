/* compiler: 1.2/sp2p3 */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0xa];
    u8 unk_0a;
    u8 unk_0b[0x181];
    s32 unk_18c;
} Obj;

typedef void (*Handler)(void);
extern Handler data_0212ca9c[];

void func_020382e4(void) {
    Obj *obj = (Obj *) (data_027e000c);

    data_027e0018 = obj->unk_18c;
    data_0212ca9c[obj->unk_0a & 7]();
}

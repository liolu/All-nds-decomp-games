/* compiler: 1.2/sp2p3 */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x18];
    s32 unk_18;
} Obj;

typedef void (*Handler)(void);
extern Handler data_0212cfa8[];

void func_02053178(void) {
    data_0212cfa8[((u8 *) data_027e000c)[0x90]]();
    ((Obj *) ((u8 *) data_027e000c))->unk_18 = 0;
}

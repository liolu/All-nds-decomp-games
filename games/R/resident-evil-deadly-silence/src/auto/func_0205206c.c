/* compiler: 1.2/sp2p3 */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x18];
    s32 unk_18;
    u8 unk_1c[0x26];
    u16 unk_42;
    u8 unk_44[0x2];
    u16 unk_46;
} Obj;

typedef void (*Handler)(void);
extern Handler data_0211cf28[];

void func_0205206c(void) {
    data_0211cf28[((u8 *) data_027e000c)[0x90]]();
    ((Obj *) ((u8 *) data_027e000c))->unk_18 = 0;
    ((Obj *) ((u8 *) data_027e000c))->unk_42 = 0;
    ((Obj *) ((u8 *) data_027e000c))->unk_46 = 0;
}

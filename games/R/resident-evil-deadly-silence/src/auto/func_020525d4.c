/* compiler: 1.2/sp2p3 */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x91];
    u8 unk_91;
} Obj;

typedef void (*Handler)(void);
extern Handler data_0212cff0[];

void func_020525d4(void) {
    data_0212cff0[((Obj *) data_027e000c)->unk_91]();
}

/* compiler: 1.2/sp2p3 */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x92];
    u8 unk_92;
} Obj;

typedef void (*Handler)(void);
extern Handler data_021248f8[];

void func_020bc160(void) {
    data_021248f8[((Obj *) data_027e000c)->unk_92]();
}

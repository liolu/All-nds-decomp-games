/* compiler: 1.2/sp2p3 */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x21];
    u8 unk_21;
} Obj;

typedef struct {
    u32 w[4];
} T16;

void func_020bfeac(void) {
    T16 loc;

    loc = *(T16 *) &data_0212f590;
    ((void (**)(void)) &loc)[((Obj *) &data_0213b890)->unk_21]();
}

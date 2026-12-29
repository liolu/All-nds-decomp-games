/* compiler: 1.2/sp2p3 */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x9];
    u8 unk_09;
} Obj;

void func_020bc128(void) {
    (*(void (**)(void))((u8 *) &data_0212496c + ((((Obj *) data_027e000c)->unk_09 - 0x20) * 4)))();
}

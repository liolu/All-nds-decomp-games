/* compiler: 1.2/sp2p3 */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x93];
    u8 unk_93;
} Obj;

typedef void (*Handler)(void);
extern Handler data_0211c718[];

void func_02030b5c(void) {
    data_0211c718[((Obj *) data_027e000c)->unk_93]();
}

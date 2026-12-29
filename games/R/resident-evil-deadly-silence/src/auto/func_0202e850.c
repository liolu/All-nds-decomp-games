/* compiler: 1.2/sp2p3 */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x93];
    u8 unk_93;
} Obj;

typedef void (*Handler)(void);
extern Handler data_0211c624[];

void func_0202e850(void) {
    data_0211c624[((Obj *) data_027e000c)->unk_93]();
}

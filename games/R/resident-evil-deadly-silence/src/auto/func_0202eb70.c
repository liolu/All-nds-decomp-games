/* compiler: 1.2/sp2p3 */
#include "m2c.h"

#include "globals.h"

typedef void (*Handler)(void);
typedef struct {
    u8 unk_00[0xa];
    u8 kind;
} Obj;

extern Handler data_0211c674[];

void func_0202eb70(void) {
    data_0211c674[((Obj *) data_027e000c)->kind & 0xf]();
}

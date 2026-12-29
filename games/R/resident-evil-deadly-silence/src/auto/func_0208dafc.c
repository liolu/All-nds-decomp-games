/* compiler: 1.2/sp2p3 */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x4];
    u8 unk_04;
} Obj;

typedef void (*Handler)(void);
extern Handler data_0211fbf4[];

void func_0208dafc(void) {
    data_0211fbf4[((Obj *) data_0213789c)->unk_04]();
}

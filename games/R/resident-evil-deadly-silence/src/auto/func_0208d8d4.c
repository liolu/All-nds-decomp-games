/* compiler: 1.2/sp2p3 */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x4];
    u8 unk_04;
} Obj;

typedef void (*Handler)(void);
extern Handler data_0211fbec[];

void func_0208d8d4(void) {
    data_0211fbec[((Obj *) data_02137898)->unk_04]();
}

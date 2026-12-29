/* compiler: 1.2/sp2p3 */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x4c];
    u8 *unk_4c;
} Obj;

typedef void (*Handler)(void);
extern Handler data_02124808[];

void func_020ba580(void) {
    u8 *p = ((Obj *) &data_0213b890)->unk_4c;
    data_02124808[p[15]]();
}

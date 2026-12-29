/* compiler: 1.2/sp2p3 */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x4c];
    u8 *unk_4c;
} Obj;

typedef void (*Fn)(void);
extern Fn data_021266e8[];
extern u8 data_0213b890[];

void func_020d41c8(void) {
    u8 *p = ((Obj *) data_0213b890)->unk_4c;
    p[60] = 0;
    data_021266e8[data_0213b890[0x21]]();
}

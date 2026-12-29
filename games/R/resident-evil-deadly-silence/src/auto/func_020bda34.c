/* compiler: 1.2/sp2p3 */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x4c];
    u8 *unk_4c;
} Obj;

typedef void (*Fn)(void);
extern Fn data_02124a28[];
extern u8 data_0213b890[];

void func_020bda34(void) {
    u8 *p = ((Obj *) data_0213b890)->unk_4c;
    p[2]  = 1;
    data_02124a28[data_0213b890[0x21]]();
}

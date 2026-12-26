/* compiler: 2.0/sp1p5 -profile */
#include "m2c.h"

typedef struct {
    u16 n;
    u8 pad[10];
} E;
typedef struct {
    u8 pad[0x258];
    u8 *names[18];
    E tab[1];
} X;
extern X *data_ov000_0204d470;
u8 *ReadOneString(u8 *, s32, s32 *);

u8 *getNameString(s32 i, s32 j, s32 *len) {
    if (j >= data_ov000_0204d470->tab[i].n) {
        j = 0;
    }
    return ReadOneString(data_ov000_0204d470->names[i], j, len);
}

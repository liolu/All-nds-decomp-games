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
extern X *gMessage;
u8 *ReadOneString(u8 *, s32, s32 *);

u8 *getNameString(s32 i, s32 j, s32 *len) {
    if (j >= gMessage->tab[i].n) {
        j = 0;
    }
    return ReadOneString(gMessage->names[i], j, len);
}

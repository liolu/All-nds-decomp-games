/* compiler: 2.0/sp1p5 -profile */
#include "m2c.h"
typedef struct {
    s32 a;
    s32 b;
    s32 c;
    s32 d;
    s32 e;
} Q;
s32 FS_SeekFile(void *, s32, s32);
s32 GetFilePosForSkana(s32, Q *, s32 *);
void OS_Terminate(void);
s32 FS_ReadFile(void *, void *, s32);
extern u8 gSkanaFile[];
extern u8 *gMessage;

void SetUpStringReadHeaderPos(void) {
    Q q;
    s32 out;
    s32 off2;
    s32 j;
    s32 i;
    s32 off;
    s32 pos;
    i   = 0;
    off = 0;
    q.a = 4;
    q.b = 1;
    do {
        q.c                             = i;
        pos                             = GetFilePosForSkana(3, &q, &out);
        ((s32 *) (gMessage + 0x258))[i] = pos;
        if (FS_SeekFile(gSkanaFile, pos, 0) == 0) {
            OS_Terminate();
        }
        if (FS_ReadFile(gSkanaFile, gMessage + 0x298 + off, 0xc) == 0) {
            OS_Terminate();
        }
        i++;
        off += 0xc;
    } while (i < 0x10);
    j    = 0;
    off2 = 0;
    q.a  = 4;
    q.b  = 0;
    do {
        q.c                             = j;
        pos                             = GetFilePosForSkana(3, &q, &out);
        ((s32 *) (gMessage + 0x228))[j] = pos;
        if (FS_SeekFile(gSkanaFile, pos, 0) == 0) {
            OS_Terminate();
        }
        if (FS_ReadFile(gSkanaFile, gMessage + 0x234 + off2, 0xc) == 0) {
            OS_Terminate();
        }
        j++;
        off2 += 0xc;
    } while (j < 3);
}

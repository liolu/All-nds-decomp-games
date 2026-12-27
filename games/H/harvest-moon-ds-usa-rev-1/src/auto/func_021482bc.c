#include "m2c.h"
typedef struct {
    s32 a, b;
} S;
typedef struct {
    u16 v;
    u16 pad[3];
} E;
extern s32 data_022cbd04[];
extern u16 data_022cbcac;
extern E data_022cbcdc[];
extern u8 data_022cbcbc[];
extern u32 data_022cbcb8;
void func_02145a74(void);
s32 func_02145bcc(s32, s32);
void func_02145b80(s32, void *);
void func_0214836c(void);
void func_02143474(void *);
void func_021482bc(void) {
    s32 i;
    if (data_022cbcac) {
        return;
    }
    data_022cbcac    = 1;
    data_022cbd04[0] = 0;
    data_022cbd04[1] = 0;
    func_02145a74();
    while (!func_02145bcc(8, 1)) {
    }
    func_02145b80(8, func_0214836c);
    for (i = 0; i < 5; i++) {
        data_022cbcdc[i].v = 0;
    }
    func_02143474(data_022cbcbc);
    data_022cbcb8 = *(u32 *) 0x027FFC3C;
}

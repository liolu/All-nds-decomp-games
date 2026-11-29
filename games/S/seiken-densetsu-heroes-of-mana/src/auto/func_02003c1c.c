/* compiler: 1.2/sp3 */
#include "m2c.h"
extern s32 data_02038594;
extern struct {
    void *fn;
    s32 prio;
} data_02038598;
extern struct {
    void *fn;
    s32 prio;
} data_020385a4;
extern s8 data_0203858c;
extern s32 data_02038590;
extern void func_02003b88();
extern void func_02003b7c();
void func_02011760(void);
void func_02016dcc(void *);
void func_02016db4(void *);
void func_02003cbc(void);
void func_02004d64(void);
void func_0200436c(void);

void func_02003c1c(void) {
    if (data_02038594 != 0) {
        return;
    }
    data_02038594 = 1;
    func_02011760();
    data_02038598.fn   = (void *) func_02003b88;
    data_02038598.prio = 0;
    data_020385a4.fn   = (void *) func_02003b7c;
    data_020385a4.prio = 0;
    func_02016dcc(&data_02038598);
    func_02016db4(&data_020385a4);
    func_02003cbc();
    func_02004d64();
    func_0200436c();
    data_0203858c = -1;
    data_02038590 = 1;
}

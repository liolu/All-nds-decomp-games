/* compiler: 1.2/sp3 */
#include "m2c.h"
extern s32 data_02036798;
extern struct {
    void *fn;
    s32 prio;
} data_0203679c;
extern struct {
    void *fn;
    s32 prio;
} data_020367a8;
extern s8 data_02036790;
extern s32 data_02036794;
extern void func_02003b88();
extern void func_02003b7c();
void func_02010a44(void);
void func_02016418(void *);
void func_02016430(void *);
void func_02003cbc(void);
void func_02004d64(void);
void func_0200436c(void);

void func_02003c1c(void) {
    if (data_02036798 != 0) {
        return;
    }
    data_02036798 = 1;
    func_02010a44();
    data_0203679c.fn   = (void *) func_02003b88;
    data_0203679c.prio = 0;
    data_020367a8.fn   = (void *) func_02003b7c;
    data_020367a8.prio = 0;
    func_02016418(&data_0203679c);
    func_02016430(&data_020367a8);
    func_02003cbc();
    func_02004d64();
    func_0200436c();
    data_02036790 = -1;
    data_02036794 = 1;
}

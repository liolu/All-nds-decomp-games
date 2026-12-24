/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_02051720();
void func_02067854();
s32 func_020061bc();
s32 func_0202f464();
void func_02051704();
void func_0206ed8c();
extern M2C_UNK data_020d3094;

void func_0206eefc(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 var_r6;
    void *temp_r1;

    M2C_FIELD(arg0, s32 *, 0)    = arg1;
    M2C_FIELD(arg0, s32 *, 4)    = arg2;
    M2C_FIELD(arg0, s32 *, 8)    = arg3;
    M2C_FIELD(arg0, s32 *, 0xE4) = func_02051720(0x1000, 0);
    func_02067854(&data_020d3094, 0, M2C_FIELD(arg0, s32 *, 0xE4), 0x1000);
    var_r6 = 0;
    do {
        ((struct {
            u8 p[0xE8];
            s32 e[1];
        } *) (arg0))
            ->e[var_r6] = func_02051720(0x4000, 0);
        func_020061bc(((struct {
                          u8 p[0xE8];
                          s32 e[1];
                      } *) (arg0))
                          ->e[var_r6],
                      0x4000);
        if (func_0202f464(var_r6, ((struct {
                                      u8 p[0xE8];
                                      s32 v[1];
                                  } *) (arg0))
                                      ->v[var_r6]) != 0) {
            func_020061bc(((struct {
                              u8 p[0xE8];
                              s32 v[1];
                          } *) (arg0))
                              ->v[var_r6],
                          0x4000);
        } else {
            func_02051704(((struct {
                              u8 p[0xE8];
                              s32 v[1];
                          } *) (arg0))
                              ->v[var_r6]);
            ((struct {
                u8 p[0xE8];
                s32 v[1];
            } *) (arg0))
                ->v[var_r6] = 0;
        }
        var_r6 += 1;
    } while (var_r6 < 4);
    func_0206ed8c(arg0, 0, arg0 + 0xC);
    func_0206ed8c(arg0, 1, arg0 + 0x78);
}

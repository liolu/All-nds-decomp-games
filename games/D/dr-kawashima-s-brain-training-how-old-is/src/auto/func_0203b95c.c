/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_02053080();
void func_02053054();
void func_0203b95c(s32 arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x7B0) = func_02053080(M2C_FIELD(arg0, s32 *, 0x7AC), 0, 0x86, 5, 0xF6, 0x6F, 0xA0, 0xC0);
    func_02053054(M2C_FIELD(arg0, s32 *, 0x7AC), M2C_FIELD(arg0, s32 *, 0x7B0), 2,
                  ((struct {
                      u8 p[0x2C];
                      s32 v[1];
                  } *) (arg0))
                      ->v[arg1]);
    M2C_FIELD(arg0, s32 *, 0x7B4) = func_02053080(M2C_FIELD(arg0, s32 *, 0x7AC), 0, 6, 5, 0x76, 0x6F, 0xA0, 0xC0);
    func_02053054(M2C_FIELD(arg0, s32 *, 0x7AC), M2C_FIELD(arg0, s32 *, 0x7B4), 2,
                  ((struct {
                      u8 p[0x54];
                      s32 v[1];
                  } *) (arg0))
                      ->v[arg1]);
}

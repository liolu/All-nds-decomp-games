#include "m2c.h"

void func_02095c50();
s32 func_02067f64();
s32 func_02067fa0();
void func_02067ef8();
void func_02081604();
s32 func_02081690();
s32 func_0208164c();
s32 func_0208166c();
extern M2C_UNK data_021053d0;
extern s8 data_0210f388;
extern M2C_UNK data_02111958;

void func_02075938(void) {
    s32 temp_r4;
    s32 temp_r5;
    s32 temp_r6;

    switch (M2C_FIELD(&data_021053d0, u8 *, 0x8C6)) {
        default:
            break;
        case 0:
            func_02095c50();
            M2C_FIELD(&data_021053d0, u32 *, 0x8BC) = 0U;
            M2C_FIELD(&data_021053d0, u8 *, 0x8C6)  = (u8) (M2C_FIELD(&data_021053d0, u8 *, 0x8C6) + 1);
        /* fallthrough */
        case 1:
            if ((u32) M2C_FIELD(&data_021053d0, u32 *, 0x8BC) <= 0xFU) {
                temp_r5 =
                    func_02067f64(0x64, 0x140, (s32) (u8) ((u32) (M2C_FIELD(&data_02111958, s32 *, 0x280) << 0x1F) >> 0x1F));
                temp_r4 =
                    func_02067fa0(0x64, 0x140, (s32) (u8) ((u32) (M2C_FIELD(&data_02111958, s32 *, 0x280) << 0x1F) >> 0x1F));
                temp_r6 =
                    func_02067f64(0x64, 0x80, (s32) (u8) ((u32) (M2C_FIELD(&data_02111958, s32 *, 0x280) << 0x1F) >> 0x1F));
                func_02067ef8(
                    M2C_FIELD(&data_021053d0, s32 *, 0x8B4), temp_r5, temp_r4, temp_r6,
                    func_02067fa0(0x64, 0x80, (s32) (u8) ((u32) (M2C_FIELD(&data_02111958, s32 *, 0x280) << 0x1F) >> 0x1F)),
                    (s32) (u16) M2C_FIELD(&data_021053d0, u32 *, 0x8BC), 0xF);
                M2C_FIELD(&data_021053d0, u32 *, 0x8BC) = (u32) (M2C_FIELD(&data_021053d0, u32 *, 0x8BC) + 1);
                break;
            }
            M2C_FIELD(&data_021053d0, u8 *, 0x8C6) = (u8) (M2C_FIELD(&data_021053d0, u8 *, 0x8C6) + 1);
            break;
        case 2:
            M2C_FIELD(&data_02111958, s8 *, 0x27A) = 0;
            func_02081604();
            M2C_FIELD(&data_021053d0, u8 *, 0x8C6) = (u8) (M2C_FIELD(&data_021053d0, u8 *, 0x8C6) + 1);
            break;
        case 3:
            if (func_02081690() == 0) {
                break;
            }
            if (func_0208164c() == 2) {
                M2C_FIELD(&data_021053d0, s32 *, 0x8C0) = func_0208166c();
            }
            M2C_FIELD(&data_021053d0, u8 *, 0x8C6) = (u8) (M2C_FIELD(&data_021053d0, u8 *, 0x8C6) + 1);
            break;
        case 4:
            M2C_FIELD(&data_021053d0, u8 *, 0x8C6) = 0U;
            data_0210f388                          = 8;
            break;
    }
}

/* compiler: 2.0/sp2p2 */
#include "m2c.h"

void func_0204c634();
typedef struct {
    u32 year, month, day, week;
} RTCDate;
typedef struct {
    u32 hour, minute, second;
} RTCTime;
void func_0200cc50(RTCDate *d);
void func_0200ccfc(RTCTime *t);
s64 func_0200d420(const RTCDate *d, const RTCTime *t);
void func_0204ed1c();
s32 func_0204e19c();
s32 func_0204ea94();
s32 func_02077868();
void func_0204fca8();
s32 func_020500d0();
s32 func_02060194();
s32 func_02050164();
s32 func_0205c2cc();
s32 func_0205ee24();
s32 func_020521c8();
s32 func_0204eb94();
s32 func_0204ed0c();
s32 func_02050918();
s32 func_0205d57c();
s32 func_02079a40();
s32 func_02078e9c();
s32 func_0204f120();
s32 func_0205ea30();
s32 func_02064bb4();
s32 func_02071a54();
void func_0204f778();
s32 func_0204e330();                         /* extern */
extern M2C_UNK data_020b8258;
extern M2C_UNK data_020b8274;

s32 func_0204c3fc(void) {
    RTCDate date;
    RTCTime time;
    s32 temp_r0;
    s32 var_r0;

    func_0204c634();
    func_0200cc50(&date);
    func_0200ccfc(&time);
    func_0204ed1c((u32) (((u64) (u32) func_0200d420(&date, &time) + 0x09534C85) & 0xFFFFFFFF));
    if (func_0204e19c() == 0) {
        return 0;
    }
    if (func_0204ea94() == 0) {
        return 0;
    }
    if (func_02077868() == 0) {
        return 0;
    }
    if (M2C_FIELD(&data_020b8258, s32 *, 8) == 0) {
        temp_r0 = func_0204e330(0xD8);
        if (temp_r0 != 0) {
            func_0204fca8(temp_r0);
        }
        M2C_FIELD(&data_020b8258, s32 *, 8) = temp_r0;
        if ((temp_r0 != 0) && (func_020500d0(temp_r0, 0x20) != 0)) {
            var_r0 = 1;
        } else {
            goto block_12;
        }
    } else {
    block_12:
        var_r0 = 0;
    }
    if (var_r0 == 0) {
        return 0;
    }
    if (func_02060194() == 0) {
        return 0;
    }
    if (func_02050164(M2C_FIELD(&data_020b8258, s32 *, 8), &data_020b8274) == 0) {
        return 0;
    }
    if (func_0205c2cc() == 0) {
        return 0;
    }
    if (func_0205ee24() == 0) {
        return 0;
    }
    if (func_020521c8() == 0) {
        return 0;
    }
    if (func_0204eb94() == 0) {
        return 0;
    }
    if (func_0204ed0c() == 0) {
        return 0;
    }
    if (func_02050918() == 0) {
        return 0;
    }
    if (func_0205d57c() == 0) {
        return 0;
    }
    if (func_02079a40() == 0) {
        return 0;
    }
    if (func_02078e9c() == 0) {
        return 0;
    }
    if (func_0204f120() == 0) {
        return 0;
    }
    if (func_0205ea30() == 0) {
        return 0;
    }
    if (func_02064bb4() == 0) {
        return 0;
    }
    if (func_02071a54() == 0) {
        return 0;
    }
    func_0204f778(0x500, 0x2400);
    return 1;
}

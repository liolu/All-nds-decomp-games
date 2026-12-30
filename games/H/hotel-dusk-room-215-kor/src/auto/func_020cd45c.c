#include "dsprotect.h"
#include "m2c.h"

typedef struct {
    u8 unk_0;
    u8 unk_1;
    u8 month;
    u8 day;
    u16 nickName[11];
    u16 nickNameLength;
    u8 unk_1C[0x38];
} OwnerInfo;

extern const u8 data_020e847c[6];

void func_020c3050(u8 *address);
void func_020c306c(OwnerInfo *info);

u32 func_020cd45c(void) {
    u8 address[6];
    OwnerInfo info;
    s32 i;
    u32 result = 0;

    func_020c3050(address);
    // clang-format off
    ENCRYPTED_START(0xEB003530)
    // clang-format on
    for (i = 0; i < 6; i++) {
        if (data_020e847c[i] != (address[i] ^ 0xFF)) {
            break;
        }
    }
    // clang-format off
    ENCRYPTED_END(0xEB003530)
    // clang-format on
    func_020c306c(&info);
    // clang-format off
    ENCRYPTED_START(0xEB003089)
    // clang-format on
    if (i == 6 && info.month == 1 && info.day == 1 && info.nickNameLength == 0) {
        result = 1;
        goto exit;
    }
    for (i = 0; i < 6; i++) {
        if (address[i] != 0) {
            result = 0;
            goto exit;
        }
    }
    result = 1;
exit:
    // clang-format off
    ENCRYPTED_END(0xEB003089)
    // clang-format on
    return result;
}

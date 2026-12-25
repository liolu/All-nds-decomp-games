/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct {
    u8 unk_00[4];
} Magic;

typedef struct {
    Magic unk_00;
    u32 unk_04;
    u32 unk_08;
    u32 unk_0C;
} Header;

typedef struct {
    u8 unk_00[16];
} Bytes16;

typedef struct {
    u32 unk_00;
    u8 *unk_04;
    Header *unk_08;
} Packer;

void *func_0204e3a0(u32 size);
void func_0204e454(void *ptr);
extern Magic data_ov008_020d31b8;

void func_ov008_020c377c(Packer *packer, u8 *src, u32 size) {
    u8 *dst;
    u32 pos;
    u8 count;
    u8 value;
    u8 *p;

    if (packer->unk_04 != NULL) {
        func_0204e454(packer->unk_04);
        packer->unk_04 = NULL;
    }
    packer->unk_04 = func_0204e3a0(size + 16);
    dst            = packer->unk_04 + 16;
    packer->unk_00 = 16;
    pos            = 0;
    while (pos < size) {
        value = *src;
        count = 1;
        p     = src;
        while (1) {
            p++;
            pos++;
            if (value != *p || count >= 255 || pos >= size) {
                break;
            }
            count++;
        }
        dst[0] = count;
        packer->unk_00++;
        dst[1] = value;
        packer->unk_00++;
        dst += 2;
        src += count;
    }
    packer->unk_08->unk_04 = size;
    packer->unk_08->unk_08 = packer->unk_00;
    packer->unk_08->unk_0C = 16;
    __memcpy(packer->unk_08, &data_ov008_020d31b8, 4);
    __memcpy(packer->unk_04, packer->unk_08, 16);
}

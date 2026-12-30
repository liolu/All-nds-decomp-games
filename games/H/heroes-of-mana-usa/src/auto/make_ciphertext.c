/* compiler: 1.2/sp2p3 */
#include "m2c.h"

s32 MI_CpuFill8(s32 *, s32, s32);
s32 add1_be8(void *);
s32 CPSi_md5_result(void *, s32 *);
s32 CPSi_md5_calc(void *, s32 *, s32);
s32 CPSi_md5_init(void *);
s32 CPSi_sha1_result(void *, s32 *);
s32 CPSi_sha1_calc(void *, s32 *, s32);
s32 CPSi_sha1_init(void *);
s32 CPSi_rc4_crypt(void *, void *, s32);

s32 make_ciphertext(void *ssl, s32 *record) {
    u8 mac[44];
    s32 *macDst;
    s32 length;
    u16 cipherSuite;
    void *sha1Secret;
    void *md5Secret;

    cipherSuite = M2C_FIELD(ssl, u16 *, 0x32);
    length      = (M2C_FIELD(record, u8 *, 3) << 8) + M2C_FIELD(record, u8 *, 4);
    macDst      = ((void *) ((u8 *) record + 5)) + length;
    switch (cipherSuite) {                              /* irregular */
        case 4:
            sha1Secret = (void *) ((u8 *) ssl + 0x3FC);
            CPSi_md5_init(sha1Secret);
            CPSi_md5_calc(sha1Secret, M2C_FIELD(ssl, s32 **, 0xBC), 0x10);
            MI_CpuFill8((void *) mac, 0x36, 0x30);
            CPSi_md5_calc(sha1Secret, (void *) mac, 0x30);
            CPSi_md5_calc(sha1Secret, ((void *) ((u8 *) ssl + 0x1CC)), 8);
            CPSi_md5_calc(sha1Secret, record, 1);
            CPSi_md5_calc(sha1Secret, ((void *) ((u8 *) record + 3)), length + 2);
            CPSi_md5_result(sha1Secret, macDst);
            CPSi_md5_init(sha1Secret);
            CPSi_md5_calc(sha1Secret, M2C_FIELD(ssl, s32 **, 0xBC), 0x10);
            MI_CpuFill8((void *) mac, 0x5C, 0x30);
            CPSi_md5_calc(sha1Secret, (void *) mac, 0x30);
            CPSi_md5_calc(sha1Secret, macDst, 0x10);
            CPSi_md5_result(sha1Secret, macDst);
            length += 0x10;
            break;
        case 5:
            md5Secret = (void *) ((u8 *) ssl + 0x348);
            CPSi_sha1_init(md5Secret);
            CPSi_sha1_calc(md5Secret, M2C_FIELD(ssl, s32 **, 0xBC), 0x14);
            MI_CpuFill8((void *) mac, 0x36, 0x28);
            CPSi_sha1_calc(md5Secret, (void *) mac, 0x28);
            CPSi_sha1_calc(md5Secret, ((void *) ((u8 *) ssl + 0x1CC)), 8);
            CPSi_sha1_calc(md5Secret, record, 1);
            CPSi_sha1_calc(md5Secret, ((void *) ((u8 *) record + 3)), length + 2);
            CPSi_sha1_result(md5Secret, macDst);
            CPSi_sha1_init(md5Secret);
            CPSi_sha1_calc(md5Secret, M2C_FIELD(ssl, s32 **, 0xBC), 0x14);
            MI_CpuFill8((void *) mac, 0x5C, 0x28);
            CPSi_sha1_calc(md5Secret, (void *) mac, 0x28);
            CPSi_sha1_calc(md5Secret, macDst, 0x14);
            CPSi_sha1_result(md5Secret, macDst);
            length += 0x14;
            break;
    }
    M2C_FIELD(record, u8 *, 3) = (u8) (length >> 8);
    M2C_FIELD(record, u8 *, 4) = (u8) length;
    CPSi_rc4_crypt(((void *) ((u8 *) ssl + 0xC8)), ((void *) ((u8 *) record + 5)), length);
    add1_be8(((void *) ((u8 *) ssl + 0x1D4)));
    return length + 5;
}

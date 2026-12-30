/* compiler: 1.2/sp2p3 */
#include "m2c.h"

s32 MI_CpuCopy8(void *, void *, s32);
s32 MI_CpuFill8(void *, s32, s32);
s32 CPSi_TcpWrite2Raw(void *, s32, s32, s32, void *);
s32 update_digest(void *, void *, s32);
s32 make_ciphertext(void *, void *);
s32 finished_sha1(void *, void *, s32);
s32 finished_md5(void *, void *, s32);
extern void *(*sCpsAlloc)(s32);
extern s32 (*sCpsFree)(void *);

void send_change_cipher_spec_and_finished(void *socket) {
    void *packet;
    void *ssl;

    ssl    = M2C_FIELD(socket, void **, 0xC);
    packet = sCpsAlloc(0x83);
    if (packet == NULL) {
        M2C_FIELD(ssl, s8 *, 0x455) = 9;
        return;
    }
    M2C_FIELD(packet, s8 *, 0) = 0x14;
    M2C_FIELD(packet, s8 *, 1) = 3;
    M2C_FIELD(packet, s8 *, 2) = 0;
    M2C_FIELD(packet, s8 *, 3) = 0;
    M2C_FIELD(packet, s8 *, 4) = 1;
    M2C_FIELD(packet, s8 *, 5) = 1;
    MI_CpuFill8(ssl + 0x1CC, 0, 8);
    M2C_FIELD(packet, s8 *, 6)   = 0x16;
    M2C_FIELD(packet, s8 *, 7)   = 3;
    M2C_FIELD(packet, s8 *, 8)   = 0;
    M2C_FIELD(packet, s8 *, 9)   = 0;
    M2C_FIELD(packet, s8 *, 0xA) = 0x28;
    M2C_FIELD(packet, s8 *, 0xB) = 0x14;
    M2C_FIELD(packet, s8 *, 0xC) = 0;
    M2C_FIELD(packet, s8 *, 0xD) = 0;
    M2C_FIELD(packet, s8 *, 0xE) = 0x24;
    MI_CpuCopy8(ssl + 0x3A4, ssl + 0x3FC, 0x58);
    finished_md5(ssl, packet + 0xF, 0);
    MI_CpuCopy8(ssl + 0x3FC, ssl + 0x3A4, 0x58);
    MI_CpuCopy8(ssl + 0x2EC, ssl + 0x348, 0x5C);
    finished_sha1(ssl, packet + 0x1F, 0);
    MI_CpuCopy8(ssl + 0x348, ssl + 0x2EC, 0x5C);
    update_digest(ssl, packet + 0xB, 0x28);
    CPSi_TcpWrite2Raw(packet, make_ciphertext(ssl, packet + 6) + 6, 0, 0, socket);
    sCpsFree(packet);
}

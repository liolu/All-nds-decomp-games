/* compiler: 1.2/sp3 */
#include "m2c.h"

typedef struct {
    u32 v;
} W;
typedef struct {
    u8 d[0x800];
    s32 len;
} SB;

extern s32 data_ov123_020e14f4;
extern W data_ov123_020e14f8[];
extern u8 data_ov123_020db708[], data_ov123_020db714[], data_ov123_020db720[], data_ov123_020db728[];
extern u8 data_ov123_020db72c[], data_ov123_020db730[], data_ov123_020db740[], data_ov123_020db74c[], data_ov123_020db758[];

void qr_add_packet_header(u8 *, s32, u8 *);
void sprintf(u8 *, u8 *, s32);
void qr2_buffer_addA(u8 *, u8 *);
u8 *SOC_InetNtoA(W);
void qr2_buffer_add_int(u8 *, s32);
void qr_build_query_reply(u8 *, u8 *, s32, s32, s32, s32, s32, s32);
void gsSocketSendTo(s32, u8 *, s32, s32, u8 *, s32);
s32 current_time(void);

void send_heartbeat(u8 *o, s32 mode) {
    u8 tmp[0x14];
    SB sb;
    s32 i;

    sb.len = 0;
    qr_add_packet_header(sb.d, 3, o + 0x84);
    for (i = 0; i < data_ov123_020e14f4; i++) {
        sprintf(tmp, data_ov123_020db708, i);
        qr2_buffer_addA(sb.d, tmp);
        qr2_buffer_addA(sb.d, SOC_InetNtoA(data_ov123_020e14f8[i]));
    }
    qr2_buffer_addA(sb.d, data_ov123_020db714);
    qr2_buffer_add_int(sb.d, *(s32 *) (o + 0xc0));
    qr2_buffer_addA(sb.d, data_ov123_020db720);
    qr2_buffer_addA(sb.d, *(s32 *) (o + 0xc8) != 0 ? data_ov123_020db728 : data_ov123_020db72c);
    if (mode != 0) {
        qr2_buffer_addA(sb.d, data_ov123_020db730);
        qr2_buffer_add_int(sb.d, mode);
    }
    qr2_buffer_addA(sb.d, data_ov123_020db740);
    qr2_buffer_addA(sb.d, o + 4);
    if (*(s32 *) (o + 0xa8) != 0) {
        qr2_buffer_addA(sb.d, data_ov123_020db74c);
        qr2_buffer_add_int(sb.d, *(s32 *) (o + 0x104));
        qr2_buffer_addA(sb.d, data_ov123_020db758);
        qr2_buffer_add_int(sb.d, *(u16 *) (o + 0x108));
    }
    if (mode != 2) {
        qr_build_query_reply(o, sb.d, 0xff, 0, 0xff, 0, 0xff, 0);
    } else {
        if (0x800 - sb.len >= 1) {
            sb.d[sb.len++] = 0;
        }
    }
    gsSocketSendTo(*(s32 *) o, sb.d, sb.len, 0, o + 0xcc, 8);
    *(s32 *) (o + 0xac) = current_time();
    *(s32 *) (o + 0xb0) = *(s32 *) (o + 0xac);
    if (mode != 0) {
        *(s32 *) (o + 0xb4) = 0;
    }
}

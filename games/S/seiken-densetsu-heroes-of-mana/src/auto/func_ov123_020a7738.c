/* compiler: 1.2/base -thumb */
#include "ov123_network.h"

s32 func_ov123_020a7738(void) {
    s32 result;
    s32 retry;
    s32 done;
    s32 sock;
    u32 sentAt;
    u8 *payload;
    SockAddr localAddr;
    SockAddr remoteAddr;
    u32 type;
    u32 len;
    u32 now;

    sock                = 0;
    result              = -5;
    sentAt              = 0;
    retry               = 0;
    done                = 0;
    data_ov123_020de50c = 1;
    while (done == 0 && data_ov123_020de500 == 0) {
        func_0200ddf8(500);
        switch (data_ov123_020de50c) {
            case 1:
                result = func_ov123_020a8558();
                if (result != 1) {
                    done = 1;
                    break;
                }
                data_ov123_020de528 = 3;
                func_ov123_020a5858();
                data_ov123_020de50c = 2;
                break;
            case 2:
                result = func_ov123_020a8a80();
                if (result != 1) {
                    done = 1;
                    break;
                }
                data_ov123_020de50c = 3;
                break;
            case 3:
                sock = func_ov123_0206fca4(2, 2, 0);
                if (sock < 0) {
                    result = -2;
                    done   = 1;
                    break;
                }
                __builtin__clear(&localAddr, sizeof(SockAddr));
                localAddr.len    = 8;
                localAddr.family = 2;
                localAddr.port   = 0x1E6;
                localAddr.addr   = 0;
                result           = func_ov123_0206fc78(sock, &localAddr);
                if (result < 0) {
                    result = -2;
                    done   = 1;
                    break;
                }
                data_ov123_020de50c = 4;
                break;
            case 4:
                if (func_ov123_020a5b70() >= data_ov123_020d8df0) {
                    func_ov123_0206fa44(sock);
                    result = -3;
                    done   = 1;
                    break;
                }
                remoteAddr.len = 8;
                func_ov123_020a7f84(data_ov123_020de59c, &remoteAddr);
                if (func_ov123_0206fb30(sock, data_ov123_020df224, 0x800, 4, &remoteAddr) <= 0) {
                    break;
                }
                if (func_ov123_020a81b4(data_ov123_020df224, data_ov123_020de540) == 0) {
                    break;
                }
                data_ov123_020d8df0 = func_ov123_020a5b70() + 30000;
                data_ov123_020de50c = 5;
                data_ov123_020de528 = 4;
                func_ov123_020a5858();
                break;
            case 5:
                func_ov123_020a84e8(sock, &remoteAddr, data_ov123_020df224,
                                    data_ov123_020de504 = func_ov123_020a80b0(data_ov123_020df224));
                sentAt              = func_ov123_020a5b70();
                data_ov123_020de50c = 6;
                break;
            case 6:
                if (func_ov123_020a5b70() >= data_ov123_020d8df0) {
                    func_ov123_0206fa44(sock);
                    result = -4;
                    done   = 1;
                    break;
                }
                if (func_ov123_0206fb30(sock, data_ov123_020df224, 0x800, 4, &remoteAddr) > 0 &&
                    func_ov123_020a8154(data_ov123_020df224, 3, data_ov123_020dea24, data_ov123_020de59c) != 0) {
                    payload = func_ov123_020a83ec(data_ov123_020dea24, &type, &len);
                    if (type != 0x101) {
                        break;
                    }
                    now = func_ov123_020a5b70();
                    __memcpy(data_ov123_020de5c4, payload, 8);
                    func_ov123_020a5b94(data_ov123_020de5cc, &now, 4);
                    retry               = 0;
                    data_ov123_020de50c = 7;
                    data_ov123_020de528 = 5;
                    data_ov123_020d8df0 = -1;
                    func_ov123_020a5858();
                    break;
                }
                if (func_ov123_020a5b70() >= sentAt + 1000) {
                    data_ov123_020de50c = 5;
                }
                break;
            case 7:
                data_ov123_020de524 = func_ov123_020a8294(data_ov123_020dea24, 0x102, data_ov123_020de5cc, 8);
                func_ov123_020a84e8(sock, &remoteAddr, data_ov123_020df224,
                                    data_ov123_020de504 = func_ov123_020a8328(data_ov123_020df224, 4, data_ov123_020dea24,
                                                                              data_ov123_020de524, data_ov123_020de59c));
                sentAt = func_ov123_020a5b70();
                /* Reset the reply buffer before waiting for the next packet. */
                __builtin__clear(&data_ov123_020de7d0, sizeof(Blk254));
                data_ov123_020de50c = 8;
                break;
            case 8:
                if (func_ov123_0206fb30(sock, data_ov123_020df224, 0x800, 4, &remoteAddr) > 0 &&
                    (data_ov123_020de524 =
                         func_ov123_020a8154(data_ov123_020df224, 5, data_ov123_020dea24, data_ov123_020de5c4)) != 0 &&
                    func_ov123_020a7db8(data_ov123_020dea24) != 0) {
                    if (data_ov123_020de8d0[0] != 0) {
                        data_ov123_020de4f0 = 1;
                    } else {
                        data_ov123_020de4f0 = 0;
                    }
                    retry               = 0;
                    data_ov123_020de50c = 9;
                    break;
                }
                if (func_ov123_020a5b70() < sentAt + 1000) {
                    break;
                }
                if (++retry >= 10) {
                    func_ov123_0206fa44(sock);
                    result = -2;
                    done   = 1;
                    break;
                }
                data_ov123_020de50c = 7;
                break;
            case 9:
                data_ov123_020de524 = func_ov123_020a8294(data_ov123_020dea24, 0x301, &data_ov123_020de4f0, 1);
                data_ov123_020de504 =
                    func_ov123_020a8328(data_ov123_020df224, 6, data_ov123_020dea24, data_ov123_020de524, data_ov123_020de5c4);
                if (func_ov123_020a8e20() != 7) {
                    sentAt              = func_ov123_020a5b70() + 1000;
                    retry               = 10;
                    data_ov123_020de50c = 10;
                    break;
                }
                func_ov123_020a84e8(sock, &remoteAddr, data_ov123_020df224, data_ov123_020de504);
                sentAt              = func_ov123_020a5b70();
                data_ov123_020de50c = 10;
                break;
            case 10:
                if (func_ov123_020a5b70() < sentAt + 1000) {
                    break;
                }
                if (++retry >= 10) {
                    done   = 1;
                    result = func_ov123_020a7b54();
                } else {
                    data_ov123_020de50c = 9;
                }
                break;
        }
    }
    if (sock != 0) {
        func_ov123_0206fa44(sock);
    }
    if (data_ov123_020de500 != 0) {
        result = -8;
    }
    return result;
}

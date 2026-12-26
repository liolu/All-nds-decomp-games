/* compiler: 1.2/sp3 */
#include "ov123_gs_available.h"

/* GameSpy GSIAvailableCheckThink */
GSIACResult func_ov123_020756e4(void) {
    char packet[64];
    SOCKADDR_IN address;
    int len = sizeof(address);
    int rcode;
    int disabledservices;

        /* if we don't have a sock, possibly because of an initialization error, default to available */
    if (data_ov123_020dc2d8.sock == INVALID_SOCKET) {
        data_ov123_020dc254 = GSIACAvailable;
        return data_ov123_020dc254;
    }

        /* did we get a response? */
    if (func_ov123_02076f50(data_ov123_020dc2d8.sock)) {
                /* read it from the socket */
        rcode = (int) func_ov123_02076c64(data_ov123_020dc2d8.sock, packet, (int) sizeof(packet), 0, &address, &len);

                /* verify the packet */
        rcode = func_ov123_02075820(packet, rcode, &address, &disabledservices);
        if (rcode == 0) {
                        /* we got a valid response, clean up */
            func_ov123_02076dc0(data_ov123_020dc2d8.sock);

                        /* set the result based on the bit flags */
            if (disabledservices & 1) {
                data_ov123_020dc254 = GSIACUnavailable;
            } else if (disabledservices & 2) {
                data_ov123_020dc254 = GSIACTemporarilyUnavailable;
            } else {
                data_ov123_020dc254 = GSIACAvailable;
            }

                        /* return it */
            return data_ov123_020dc254;
        }
    }

        /* check for a timeout */
    if (func_ov123_02077280() > (data_ov123_020dc2d8.sendTime + TIMEOUT_TIME)) {
                /* check for too many retries */
        if (data_ov123_020dc2d8.retryCount == MAX_RETRIES) {
                        /* default to available */
            func_ov123_02076dc0(data_ov123_020dc2d8.sock);
            data_ov123_020dc254 = GSIACAvailable;
            return data_ov123_020dc254;
        }

                /* send a retry */
        func_ov123_020759d4();
        data_ov123_020dc2d8.retryCount++;
    }

    return GSIACWaiting;
}

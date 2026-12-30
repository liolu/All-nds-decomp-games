/* compiler: 1.2/sp3 */
#include "ov123_gs_available.h"

/* GameSpy GSIAvailableCheckThink */
GSIACResult GSIAvailableCheckThink(void) {
    char packet[64];
    SOCKADDR_IN address;
    int len = sizeof(address);
    int rcode;
    int disabledservices;

        /* if we don't have a sock, possibly because of an initialization error, default to available */
    if (data_ov123_020e0dd8.sock == INVALID_SOCKET) {
        data_ov123_020e0d54 = GSIACAvailable;
        return data_ov123_020e0d54;
    }

        /* did we get a response? */
    if (CanReceiveOnSocket(data_ov123_020e0dd8.sock)) {
                /* read it from the socket */
        rcode = (int) recvfrom(data_ov123_020e0dd8.sock, packet, (int) sizeof(packet), 0, &address, &len);

                /* verify the packet */
        rcode = HandlePacket(packet, rcode, &address, &disabledservices);
        if (rcode == 0) {
                        /* we got a valid response, clean up */
            closesocket(data_ov123_020e0dd8.sock);

                        /* set the result based on the bit flags */
            if (disabledservices & 1) {
                data_ov123_020e0d54 = GSIACUnavailable;
            } else if (disabledservices & 2) {
                data_ov123_020e0d54 = GSIACTemporarilyUnavailable;
            } else {
                data_ov123_020e0d54 = GSIACAvailable;
            }

                        /* return it */
            return data_ov123_020e0d54;
        }
    }

        /* check for a timeout */
    if (current_time() > (data_ov123_020e0dd8.sendTime + TIMEOUT_TIME)) {
                /* check for too many retries */
        if (data_ov123_020e0dd8.retryCount == MAX_RETRIES) {
                        /* default to available */
            closesocket(data_ov123_020e0dd8.sock);
            data_ov123_020e0d54 = GSIACAvailable;
            return data_ov123_020e0d54;
        }

                /* send a retry */
        GSIAC_SendPacket();
        data_ov123_020e0dd8.retryCount++;
    }

    return GSIACWaiting;
}

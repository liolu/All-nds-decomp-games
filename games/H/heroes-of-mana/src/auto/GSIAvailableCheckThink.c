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
    if (sAvailableCheck.sock == INVALID_SOCKET) {
        gsiAvailableResult = GSIACAvailable;
        return gsiAvailableResult;
    }

    /* did we get a response? */
    if (CanReceiveOnSocket(sAvailableCheck.sock)) {
        /* read it from the socket */
        rcode = (int) recvfrom(sAvailableCheck.sock, packet, (int) sizeof(packet), 0, &address, &len);

        /* verify the packet */
        rcode = HandlePacket(packet, rcode, &address, &disabledservices);
        if (rcode == 0) {
            /* we got a valid response, clean up */
            closesocket(sAvailableCheck.sock);

            /* set the result based on the bit flags */
            if (disabledservices & 1) {
                gsiAvailableResult = GSIACUnavailable;
            } else if (disabledservices & 2) {
                gsiAvailableResult = GSIACTemporarilyUnavailable;
            } else {
                gsiAvailableResult = GSIACAvailable;
            }

            /* return it */
            return gsiAvailableResult;
        }
    }

    /* check for a timeout */
    if (current_time() > (sAvailableCheck.sendTime + TIMEOUT_TIME)) {
        /* check for too many retries */
        if (sAvailableCheck.retryCount == MAX_RETRIES) {
            /* default to available */
            closesocket(sAvailableCheck.sock);
            gsiAvailableResult = GSIACAvailable;
            return gsiAvailableResult;
        }

        /* send a retry */
        GSIAC_SendPacket();
        sAvailableCheck.retryCount++;
    }

    return GSIACWaiting;
}

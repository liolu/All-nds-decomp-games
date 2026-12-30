/* compiler: 1.2/sp2p3 -thumb */
unsigned short *WifiSetup_NextRecord(long *, long, long *, long *);
long WifiSetup_GetPacketPayload(long, long *, long *);
long WifiSetup_CheckVersionReply(long packet, long *outExtended) {
    long packetType;
    long payloadLength;
    long recordType;
    long recordLength;
    long cursor;
    long value2;
    long value5;
    long payload;
    long end;
    unsigned short *record;
    unsigned short raw;
    unsigned short value1;
    payload = WifiSetup_GetPacketPayload(packet, &packetType, &payloadLength);
    cursor  = payload;
    value1  = 0;
    value2  = 0;
    value5  = 0;
    if (payload == 0) {
        return 0;
    }
    if (packetType != 1) {
        return 0;
    }
    end    = payload + payloadLength;
    cursor = payload + 8;
    record = WifiSetup_NextRecord(&cursor, end, &recordType, &recordLength);
    while (record != 0) {
        switch (recordType) {
            case 1:
                raw    = *record;
                value1 = ((raw >> 8) & 0xFF) | ((raw << 8) & 0xFF00);
                break;
            case 2:
                raw    = *record;
                value2 = (unsigned short) (((raw >> 8) & 0xFF) | ((raw << 8) & 0xFF00));
                break;
            case 5:
                raw    = *record;
                value5 = (unsigned short) (((raw >> 8) & 0xFF) | ((raw << 8) & 0xFF00));
                break;
        }
        record = WifiSetup_NextRecord(&cursor, end, &recordType, &recordLength);
    }
    if ((value1 != 1) || (value2 != 1)) {
        return 0;
    }
    if (value5 >= 1) {
        *outExtended = 1;
    } else {
        *outExtended = 0;
    }
    return 1;
}

/* compiler: 1.2/sp3 */
#include "m2c.h"
#include "ov123.h"

void func_ov123_0207bc6c(s8 *, s32);
s32 func_020274a4(s8 *);
void func_ov123_020767b8(s8 *, s32, s8 *);
s32 func_02025fb8(s8 *, const s8 *, ...);
s32 func_ov123_0207f518(Ov123GpConnection **, s8 *, s8 *, Ov123GpProfile **);
void func_ov123_02079fc0(Ov123GpConnection **, void *, s8 *);
void func_ov123_02079f88(Ov123GpConnection **, void *, s32);

s32 func_ov123_0207b2dc(Ov123GpConnection **connection, Ov123GpConnectData *data) {
    Ov123GpConnection *iconnection = *connection;
    s8 buffer[0x200];
    s8 response[0x21];
    Ov123GpProfile *profile;
    s8 *passphrase;
    s8 userBuffer[0x57];
    s8 *user;

    func_ov123_0207bc6c(data->userChallenge, 0x20);
    if (data->partnerchallenge[0] != 0) {
        passphrase = data->partnerchallenge;
    } else {
        passphrase = iconnection->password;
    }
    func_ov123_020767b8(passphrase, func_020274a4(passphrase), data->passwordHash);
    if (data->authtoken[0] != 0) {
        user = data->authtoken;
    } else if (iconnection->uniquenick[0] != 0) {
        user = iconnection->uniquenick;
    } else {
        func_02025fb8(userBuffer, data_ov123_020d5d24, iconnection->nick, iconnection->email);
        user = userBuffer;
    }
    func_02025fb8(buffer, data_ov123_020d5d2c, data->passwordHash, data_ov123_020d5d3c, user, data->userChallenge,
                  data->serverChallenge, data->passwordHash);
    func_ov123_020767b8(buffer, func_020274a4(buffer), response);
    if (iconnection->infoCaching != 0) {
        func_ov123_0207f518(connection, iconnection->nick, iconnection->email, &profile);
        if (profile != NULL) {
            iconnection->userid    = profile->userId;
            iconnection->profileid = profile->profileId;
        }
    }
    func_ov123_02079fc0(connection, iconnection->outputBuffer, data_ov123_020d5e10);
    func_ov123_02079fc0(connection, iconnection->outputBuffer, data_ov123_020d5c9c);
    func_ov123_02079fc0(connection, iconnection->outputBuffer, data->userChallenge);
    if (data->authtoken[0] != 0) {
        func_ov123_02079fc0(connection, iconnection->outputBuffer, data_ov123_020d5e18);
        func_ov123_02079fc0(connection, iconnection->outputBuffer, data->authtoken);
    } else if (iconnection->uniquenick[0] != 0) {
        func_ov123_02079fc0(connection, iconnection->outputBuffer, data_ov123_020d5d0c);
        func_ov123_02079fc0(connection, iconnection->outputBuffer, iconnection->uniquenick);
    } else {
        func_ov123_02079fc0(connection, iconnection->outputBuffer, data_ov123_020d5e24);
        func_ov123_02079fc0(connection, iconnection->outputBuffer, iconnection->nick);
        func_ov123_02079fc0(connection, iconnection->outputBuffer, data_ov123_020d5e2c);
        func_ov123_02079fc0(connection, iconnection->outputBuffer, iconnection->email);
    }
    if (iconnection->userid != 0) {
        func_ov123_02079fc0(connection, iconnection->outputBuffer, data_ov123_020d5cb0);
        func_ov123_02079f88(connection, iconnection->outputBuffer, iconnection->userid);
    }
    if (iconnection->profileid != 0) {
        func_ov123_02079fc0(connection, iconnection->outputBuffer, data_ov123_020d5cec);
        func_ov123_02079f88(connection, iconnection->outputBuffer, iconnection->profileid);
    }
    func_ov123_02079fc0(connection, iconnection->outputBuffer, data_ov123_020d5e30);
    func_ov123_02079fc0(connection, iconnection->outputBuffer, response);
    if (iconnection->firewall == 1) {
        func_ov123_02079fc0(connection, iconnection->outputBuffer, data_ov123_020d5e3c);
    }
    func_ov123_02079fc0(connection, iconnection->outputBuffer, data_ov123_020d5e48);
    func_ov123_02079f88(
        connection, iconnection->outputBuffer,
        (s16) (u16) ((u8) ((s32) (u16) iconnection->peerPort >> 8) | (((u16) iconnection->peerPort << 8) & 0xFF00)));
    func_ov123_02079fc0(connection, iconnection->outputBuffer, data_ov123_020d5dd4);
    func_ov123_02079f88(connection, iconnection->outputBuffer, iconnection->productID);
    func_ov123_02079fc0(connection, iconnection->outputBuffer, data_ov123_020d5de0);
    func_ov123_02079fc0(connection, iconnection->outputBuffer, data_ov123_020dc298);
    func_ov123_02079fc0(connection, iconnection->outputBuffer, data_ov123_020d5dec);
    func_ov123_02079f88(connection, iconnection->outputBuffer, iconnection->namespaceID);
    func_ov123_02079fc0(connection, iconnection->outputBuffer, data_ov123_020d5e08);
    func_ov123_02079fc0(connection, iconnection->outputBuffer, data_ov123_020d5bf8);
    return 0;
}

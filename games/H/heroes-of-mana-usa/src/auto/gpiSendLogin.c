/* compiler: 1.2/sp3 */
#include "m2c.h"
#include "ov123.h"

void randomString(s8 *, s32);
s32 strlen(s8 *);
void MD5Digest(s8 *, s32, s8 *);
s32 sprintf(s8 *, const s8 *, ...);
s32 gpiFindProfileByUser(Ov123GpConnection **, s8 *, s8 *, Ov123GpProfile **);
void gpiAppendStringToBuffer(Ov123GpConnection **, void *, s8 *);
void gpiAppendIntToBuffer(Ov123GpConnection **, void *, s32);

s32 gpiSendLogin(Ov123GpConnection **connection, Ov123GpConnectData *data) {
    Ov123GpConnection *iconnection = *connection;
    s8 buffer[0x200];
    s8 response[0x21];
    Ov123GpProfile *profile;
    s8 *passphrase;
    s8 userBuffer[0x57];
    s8 *user;

    randomString(data->userChallenge, 0x20);
    if (data->partnerchallenge[0] != 0) {
        passphrase = data->partnerchallenge;
    } else {
        passphrase = iconnection->password;
    }
    MD5Digest(passphrase, strlen(passphrase), data->passwordHash);
    if (data->authtoken[0] != 0) {
        user = data->authtoken;
    } else if (iconnection->uniquenick[0] != 0) {
        user = iconnection->uniquenick;
    } else {
        sprintf(userBuffer, data_ov123_020da484, iconnection->nick, iconnection->email);
        user = userBuffer;
    }
    sprintf(buffer, data_ov123_020da48c, data->passwordHash, data_ov123_020da49c, user, data->userChallenge,
            data->serverChallenge, data->passwordHash);
    MD5Digest(buffer, strlen(buffer), response);
    if (iconnection->infoCaching != 0) {
        gpiFindProfileByUser(connection, iconnection->nick, iconnection->email, &profile);
        if (profile != NULL) {
            iconnection->userid    = profile->userId;
            iconnection->profileid = profile->profileId;
        }
    }
    gpiAppendStringToBuffer(connection, iconnection->outputBuffer, data_ov123_020da570);
    gpiAppendStringToBuffer(connection, iconnection->outputBuffer, data_ov123_020da3fc);
    gpiAppendStringToBuffer(connection, iconnection->outputBuffer, data->userChallenge);
    if (data->authtoken[0] != 0) {
        gpiAppendStringToBuffer(connection, iconnection->outputBuffer, data_ov123_020da578);
        gpiAppendStringToBuffer(connection, iconnection->outputBuffer, data->authtoken);
    } else if (iconnection->uniquenick[0] != 0) {
        gpiAppendStringToBuffer(connection, iconnection->outputBuffer, data_ov123_020da46c);
        gpiAppendStringToBuffer(connection, iconnection->outputBuffer, iconnection->uniquenick);
    } else {
        gpiAppendStringToBuffer(connection, iconnection->outputBuffer, data_ov123_020da584);
        gpiAppendStringToBuffer(connection, iconnection->outputBuffer, iconnection->nick);
        gpiAppendStringToBuffer(connection, iconnection->outputBuffer, data_ov123_020da58c);
        gpiAppendStringToBuffer(connection, iconnection->outputBuffer, iconnection->email);
    }
    if (iconnection->userid != 0) {
        gpiAppendStringToBuffer(connection, iconnection->outputBuffer, data_ov123_020da410);
        gpiAppendIntToBuffer(connection, iconnection->outputBuffer, iconnection->userid);
    }
    if (iconnection->profileid != 0) {
        gpiAppendStringToBuffer(connection, iconnection->outputBuffer, data_ov123_020da44c);
        gpiAppendIntToBuffer(connection, iconnection->outputBuffer, iconnection->profileid);
    }
    gpiAppendStringToBuffer(connection, iconnection->outputBuffer, data_ov123_020da590);
    gpiAppendStringToBuffer(connection, iconnection->outputBuffer, response);
    if (iconnection->firewall == 1) {
        gpiAppendStringToBuffer(connection, iconnection->outputBuffer, data_ov123_020da59c);
    }
    gpiAppendStringToBuffer(connection, iconnection->outputBuffer, data_ov123_020da5a8);
    gpiAppendIntToBuffer(
        connection, iconnection->outputBuffer,
        (s16) (u16) ((u8) ((s32) (u16) iconnection->peerPort >> 8) | (((u16) iconnection->peerPort << 8) & 0xFF00)));
    gpiAppendStringToBuffer(connection, iconnection->outputBuffer, data_ov123_020da534);
    gpiAppendIntToBuffer(connection, iconnection->outputBuffer, iconnection->productID);
    gpiAppendStringToBuffer(connection, iconnection->outputBuffer, data_ov123_020da540);
    gpiAppendStringToBuffer(connection, iconnection->outputBuffer, data_ov123_020e0d98);
    gpiAppendStringToBuffer(connection, iconnection->outputBuffer, data_ov123_020da54c);
    gpiAppendIntToBuffer(connection, iconnection->outputBuffer, iconnection->namespaceID);
    gpiAppendStringToBuffer(connection, iconnection->outputBuffer, data_ov123_020da568);
    gpiAppendStringToBuffer(connection, iconnection->outputBuffer, data_ov123_020da358);
    return 0;
}

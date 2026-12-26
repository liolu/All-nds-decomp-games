#ifndef OV123_SSL_H
#define OV123_SSL_H

/* NitroWiFi CPS, SSL part (overlay 123, built with mwcc 1.2) */
#include "m2c.h"

/* cert_item object identifiers (index in data_ov123_020d98f8) */
#define CPS_OID_RSA_ENCRYPTION 1
#define CPS_OID_RSA 2
#define CPS_OID_MD5_WITH_RSA 3
#define CPS_OID_SHA1_WITH_RSA 4
#define CPS_OID_COMMON_NAME 5

typedef struct CpsRc4Context {
    u8 x;
    u8 y;
    u8 s[256];
} CpsRc4Context;

typedef struct CpsMd5Context {
    u32 state[4];  /* 0x00 */
    u32 countLo;   /* 0x10, message length in bits */
    u32 countHi;   /* 0x14 */
    u8 buffer[64]; /* 0x18 */
} CpsMd5Context;

typedef struct CpsSha1Context {
    u32 state[5];  /* 0x00 */
    u32 countHi;   /* 0x14, message length in bits */
    u32 countLo;   /* 0x18 */
    u8 buffer[64]; /* 0x1C */
} CpsSha1Context;

typedef struct CpsRootCa {
    const char *name;   /* 0x00, distinguished name, as built by make_dn */
    int modulusLength;  /* 0x04 */
    u8 *modulus;        /* 0x08, big endian */
    int exponentLength; /* 0x0C */
    u8 *exponent;       /* 0x10 */
} CpsRootCa;

typedef struct CpsSsl {
    u8 masterSecret[48]; /* 0x000, the pre-master secret until create_master_secret */
    u8 hasSession;       /* 0x030, sessionId is valid (cached, or sent by the server) */
    u8 resumed;          /* 0x031, the server resumed the session (abbreviated handshake) */
    u16 cipherSuite;     /* 0x032, CPS_SSL_RSA_* */
    u8 clientRandom[32]; /* 0x034 */
    u8 serverRandom[32]; /* 0x054 */

    union {
        u8 sessionId[32]; /* 0x074 */
        u8 keyBlock[72];  /* 0x074, create_key_block (after the session was cached) */
    };

    u8 *sendMacSecret; /* 0x0BC */
    u8 *sendKey;       /* 0x0C0 */
    u8 unk_0C4[4];
    CpsRc4Context sendRc4; /* 0x0C8 */
    u8 unk_1CA[2];
    u8 sendSequence[8]; /* 0x1CC, big endian record counter */
    u8 *recvMacSecret;  /* 0x1D4, NULL until the keys are made */
    u8 *recvKey;        /* 0x1D8 */
    u8 unk_1DC[4];
    CpsRc4Context recvRc4; /* 0x1E0 */
    u8 unk_2E2[2];
    u8 recvSequence[8];           /* 0x2E4 */
    CpsSha1Context handshakeSha1; /* 0x2EC, of all handshake messages */
    CpsSha1Context sha1;          /* 0x348, scratch */
    CpsMd5Context handshakeMd5;   /* 0x3A4 */
    CpsMd5Context md5;            /* 0x3FC, scratch */
    u8 isServer;                  /* 0x454 */
    u8 state;                     /* 0x455, CPS_SSL_STATE_* */
    u8 recordReady;               /* 0x456, record holds application data */
    /* certificate parse state (cert_item, auth_cert, rcv_certificate) */
    int signatureType;                                              /* 0x458, CPS_OID_MD5/SHA1_WITH_RSA, -1: none */
    int keyType;                                                    /* 0x45C, CPS_OID_RSA*, -1: none */
    u8 *tbsBegin;                                                   /* 0x460, the signed part (TBSCertificate) */
    u8 *tbsEnd;                                                     /* 0x464 */
    u8 digest[20];                                                  /* 0x468, of the signed part */
    int digestLength;                                               /* 0x47C */
    CpsRootCa issuerKey; /* 0x480, public key of the next certificate in the chain */
    u8 modulus[256]; /* 0x494, public key of the server certificate */
    u32 modulusLength; /* 0x594 */
    u8 exponent[8]; /* 0x598 */
    int exponentLength; /* 0x5A0 */
    u8 *signature; /* 0x5A4 */
    int signatureLength; /* 0x5A8 */
    u8 inSubject; /* 0x5AC, names are the subject's (also: the server asked for a certificate) */
    u8 keyEncoding; /* 0x5AD, inside a public key (CPS_OID_RSA*) */
    u8 nameType; /* 0x5AE, the attribute of the next name (CPS_OID_COMMON_NAME) */
    u8 validNow; /* 0x5AF, inside the validity period */
    char issuer[256]; /* 0x5B0 */
    char subject[256]; /* 0x6B0 */
    char commonName[80]; /* 0x7B0 */
    char *serverName; /* 0x800, compared with the common name (NULL: not checked) */
    u8 *certificate; /* 0x804, the certificate being parsed */
    u32 certificateLength; /* 0x808 */
    u32 today; /* 0x80C, year << 16 | month << 8 | day */
    u32 (*authCallback)(u32 result, struct CpsSsl *ssl, int index); /* 0x810, per certificate of the chain */
    CpsRootCa **rootCas; /* 0x814 */
    int rootCaCount; /* 0x818 */
    void *serverKey; /* 0x81C */
    void *serverCertificate; /* 0x820 */
    u8 *record; /* 0x824, alloc'ed record (header included) */
    u32 recordSize; /* 0x828 */
    u32 recordOffset; /* 0x82C, bytes consumed */
} CpsSsl;

extern const char *data_ov123_020d98f8[6]; /* gCpsCertOids */

int func_020213f0(const void *a, const void *b, u32 size); /* memcmp */
u32 func_02024c28(const char *s); /* strlen */
void MI_CpuCopy8(const void *src, void *dst, u32 size);
int func_ov123_020773c0(u8 **input); /* cert_item_len */
void func_ov123_0207733c(char *out, const char *name, int length); /* make_dn */
u32 func_ov123_020772ac(const u8 *text, int tag); /* parse_time */
int func_ov123_02076d80(CpsSsl *ssl, u8 **input, int nesting, int ordinal, int mode);

#endif

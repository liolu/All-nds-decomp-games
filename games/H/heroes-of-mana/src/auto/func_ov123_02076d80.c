/* compiler: 1.2/base */
#include "ov123_ssl.h"

/* cert_item: parses the DER item at *input (nesting: depth, ordinal: index in its parent) and advances past it.
 * mode 0: the certificate to check, keeps a copy of its public key; 1: a later certificate of the chain;
 * 2: only points issuerKey at the public key. Nonzero: malformed. */
int func_ov123_02076d80(CpsSsl *ssl, u8 **input, int nesting, int ordinal, int mode) {
    u8 *payload = *input;
    int tag     = *payload++;
    int length  = func_ov123_020773c0(&payload);
    if (length < 0 || length > 2000) {
        return 1;
    }
    switch (tag & 0x1F) {
        case 2: /* INTEGER: modulus, exponent */
            if (ssl->keyEncoding) {
                if (ordinal == 0) {
                    while (*payload == 0) {
                        payload++;
                        length--;
                    }
                    switch (mode) {
                        case 0:
                            if (length <= 256) {
                                MI_CpuCopy8(payload, ssl->modulus, length);
                                ssl->modulusLength = length;
                            }
                            break;
                        case 2:
                            ssl->issuerKey.modulusLength = length;
                            ssl->issuerKey.modulus       = payload;
                            break;
                    }
                } else if (ordinal == 1) {
                    while (*payload == 0) {
                        payload++;
                        length--;
                    }
                    switch (mode) {
                        case 0:
                            if (length <= 8) {
                                MI_CpuCopy8(payload, ssl->exponent, length);
                                ssl->exponentLength = length;
                            }
                            break;
                        case 2:
                            ssl->issuerKey.exponentLength = length;
                            ssl->issuerKey.exponent       = payload;
                            break;
                    }
                }
            }
            payload += length;
            break;
        case 3: /* BIT STRING: signature, or the encoded public key */
            if (nesting == 1 && mode != 2) {
                ssl->signature       = payload + 1;
                ssl->signatureLength = (u32) length - 1;
            }
            if (ssl->keyEncoding) {
                payload++;
                if (func_ov123_02076d80(ssl, &payload, nesting, 0, mode)) {
                    return 1;
                }
                ssl->keyEncoding = 0;
            } else {
                payload += length;
            }
            break;
        case 6: { /* OBJECT IDENTIFIER */
            int oid     = 0;
            u8 *encoded = payload;
            for (; oid < 6; oid++) {
                const char *known = data_ov123_020d98f8[oid];
                if (func_020213f0(encoded, known, func_02024c28(known)) == 0) {
                    switch (oid) {
                        case CPS_OID_RSA_ENCRYPTION:
                        case CPS_OID_RSA:
                            if (mode == 0) {
                                ssl->keyType = oid;
                            }
                            ssl->keyEncoding = oid;
                            break;
                        case CPS_OID_MD5_WITH_RSA:
                        case CPS_OID_SHA1_WITH_RSA:
                            if (mode != 2) {
                                ssl->signatureType = oid;
                            }
                            break;
                        case CPS_OID_COMMON_NAME:
                            if (mode != 2) {
                                ssl->nameType = oid;
                            }
                            break;
                    }
                    break;
                }
            }
            payload += length;
            break;
        }
        case 12: /* UTF8String, PrintableString, T61String, IA5String */
        case 19:
        case 20:
        case 22:
            if (mode != 2) {
                if (ssl->inSubject) {
                    func_ov123_0207733c(ssl->subject, (char *) payload, length);
                    if (ssl->nameType == CPS_OID_COMMON_NAME && length <= 79) {
                        MI_CpuCopy8(payload, ssl->commonName, length);
                        ssl->commonName[length] = 0;
                    }
                } else {
                    func_ov123_0207733c(ssl->issuer, (char *) payload, length);
                }
            }
            ssl->nameType = 0;
            payload += length;
            break;
        case 23: /* UTCTime, GeneralizedTime: notBefore, notAfter (the subject follows) */
        case 24:
            if (mode != 2) {
                u32 date = func_ov123_020772ac(payload, tag & 0x1F);
                if (ordinal == 0) {
                    if (ssl->today >= date) {
                        ssl->validNow = 1;
                    }
                } else if (ssl->today > date) {
                    ssl->validNow = 0;
                }
            }
            payload += length;
            ssl->inSubject = 1;
            break;
        case 16: { /* SEQUENCE */
            u8 *end;
            int child;
            if (nesting == 0 && ordinal == 0 && mode != 2) {
                ssl->tbsBegin = payload;
            }
            end   = payload + length;
            child = 0;
            while (payload < end) {
                int result = func_ov123_02076d80(ssl, &payload, nesting + 1, child, mode);
                child++;
                if (result) {
                    return 1;
                }
            }
            if (nesting == 1 && ordinal == 0 && mode != 2) {
                ssl->tbsEnd = payload;
            }
            break;
        }
        case 17: { /* SET */
            u8 *end = payload + length;
            while (payload < end) {
                if (func_ov123_02076d80(ssl, &payload, nesting + 1, 0, mode)) {
                    return 1;
                }
            }
            break;
        }
        default:
            if (tag == 0xA0) { /* [0]: version, extensions */
                u8 *end = payload + length;
                while (payload < end) {
                    if (func_ov123_02076d80(ssl, &payload, nesting + 1, 0, mode)) {
                        return 1;
                    }
                }
            } else {
                payload += length;
            }
            break;
    }
    *input = payload;
    return 0;
}

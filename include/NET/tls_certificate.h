/******************************************************************************
 *
 * Copyright (c) 2025 Marconatale Parise. All rights reserved.
 *
 * This file is part of proprietary software. Unauthorized copying, distribution,
 * or modification of this file, via any medium, is strictly prohibited without
 * prior written permission from the copyright holder.
 *
 *****************************************************************************/
/**
 * @file tls_certificate.h
 * @brief this file contain your tls certificate to connect to AWS IoT Core
 *
 * @author Marconatale Parise
 * @date 16 November 2025
 *
 */
#ifndef __TLS_CERTIFICATE_H__
#define __TLS_CERTIFICATE_H__

//Root CA 1
const char AWS_CA[] = R"EOF(
-----BEGIN CERTIFICATE-----
ADD_YOUR_ROOT_CA_CERTIFICATE_HERE
-----END CERTIFICATE-----
)EOF";

//Device Certificate
const char AWS_CERT[] = R"EOF(
-----BEGIN CERTIFICATE-----
ADD_YOUR_DEVICE_CERTIFICATE_HERE
-----END CERTIFICATE-----
)EOF";

//Private Key
const char AWS_PRIVATE[] = R"EOF(
-----BEGIN RSA PRIVATE KEY-----
ADD_YOUR_PRIVATE_KEY_HERE
-----END RSA PRIVATE KEY-----
)EOF";

#endif // __TLS_CERTIFICATE_H__
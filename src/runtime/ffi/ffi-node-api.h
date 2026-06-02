#ifndef SRC_JS_NATIVE_API_TYPES_H_
#define SRC_JS_NATIVE_API_TYPES_H_

#include <stddef.h>
#include <stdint.h>

typedef struct NapiEnv *napi_env;
typedef int64_t napi_value;
typedef enum {
  napi_ok = 0,
  napi_invalid_arg = 1,
} napi_status;

#endif

#ifndef NODE_API_H_
#define NODE_API_H_

#ifndef NAPI_AUTO_LENGTH
#define NAPI_AUTO_LENGTH ((size_t)-1)
#endif

napi_status napi_create_string_utf8(napi_env env, const char *str, size_t length, napi_value *result);

#endif

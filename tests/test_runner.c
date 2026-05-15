#include <stdio.h>
#include <stdint.h>
int aes_encrypt_block(const uint8_t *in, uint8_t *out, const uint8_t *key);
int aes_decrypt_block(const uint8_t *in, uint8_t *out, const uint8_t *key);
int main(void) {
    uint8_t in[16]={0}, out[16]={0}, key[16]={0};
    if (aes_encrypt_block(in, out, key) != 0) return 1;
    puts("ok");
    return 0;
}

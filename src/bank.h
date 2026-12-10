#ifndef _BANK_H_
#define _BANK_H_

typedef struct __Bank_t Bank;

Bank *         BANK_create(unsigned short _count, unsigned short _size);
void           BANK_delete(Bank *_bank);
void *         BANK_allocate(Bank *_bank);
void           BANK_free(Bank *_bank, void *_cell);
void           BANK_clear(Bank *_bank);
void *         BANK_getFirst(const Bank *_bank);
void *         BANK_getNext(const Bank *_bank, const void *_cell);

#endif

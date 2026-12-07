// Open Camera Firmware - Full Decompiled Program (22_dummy.bin)
// Total functions: 8

// === FAILED: Reset @ 0x00000000 ===
// === FAILED: UndefinedInstruction @ 0x00000004 ===
// === FAILED: SupervisorCall @ 0x00000008 ===
// === FAILED: PrefetchAbort @ 0x0000000c ===
// === FAILED: DataAbort @ 0x00000010 ===
// === FAILED: NotUsed @ 0x00000014 ===
// === FAILED: IRQ @ 0x00000018 ===
// === FAILED: FIQ @ 0x0000001c ===
 */

void SupervisorCall(undefined4 param_1,undefined4 param_2,int param_3)

{
  int unaff_r4;
  int iVar1;
  int *unaff_lr;
  bool in_NG;
  bool in_ZR;
  bool in_CY;
  undefined4 in_cr9;
  undefined4 in_cr15;
  
  if (!in_CY) {
    coprocessor_loadlong(7,in_cr15,param_3 + -0x324);
  }
  if (!in_CY || in_ZR) {
    if (!in_NG) {
      *unaff_lr = unaff_r4;
    }
    iVar1 = unaff_r4;
    if (in_ZR) {
      iVar1 = unaff_r4 + 0x188;
      coprocessor_storelong(5,in_cr9,unaff_r4);
    }
    if (in_CY) {
      DAT_00000020 = iVar1;
    }
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


// === PrefetchAbort @ 0x0000000c (size=4) ===

/* WARNING: Control flow encountered bad instruction data */

void PrefetchAbort(void)

{
  int unaff_r4;
  int iVar1;
  int *unaff_lr;
  bool in_NG;
  bool in_ZR;
  bool in_CY;
  undefined4 in_cr9;
  
  if (!in_CY || in_ZR) {
    if (!in_NG) {
      *unaff_lr = unaff_r4;
    }
    iVar1 = unaff_r4;
    if (in_ZR) {
      iVar1 = unaff_r4 + 0x188;
      coprocessor_storelong(5,in_cr9,unaff_r4);
    }
    if (in_CY) {
      DAT_00000020 = iVar1;
    }
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


// === DataAbort @ 0x00000010 (size=4) ===

/* WARNING: Control flow encountered bad instruction data */

void DataAbort(void)

{
  int unaff_r4;
  int iVar1;
  int *unaff_lr;
  bool in_NG;
  bool in_ZR;
  bool in_CY;
  undefined4 in_cr9;
  
  if (!in_NG) {
    *unaff_lr = unaff_r4;
  }
  iVar1 = unaff_r4;
  if (in_ZR) {
    iVar1 = unaff_r4 + 0x188;
    coprocessor_storelong(5,in_cr9,unaff_r4);
  }
  if (in_CY) {
    DAT_00000020 = iVar1;
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


// === NotUsed @ 0x00000014 (size=4) ===

/* WARNING: Control flow encountered bad instruction data */

void NotUsed(void)

{
  int unaff_r4;
  int iVar1;
  bool in_ZR;
  bool in_CY;
  undefined4 in_cr9;
  
  iVar1 = unaff_r4;
  if (in_ZR) {
    iVar1 = unaff_r4 + 0x188;
    coprocessor_storelong(5,in_cr9,unaff_r4);
  }
  if (in_CY) {
    DAT_00000020 = iVar1;
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


// === IRQ @ 0x00000018 (size=4) ===

/* WARNING: Control flow encountered bad instruction data */

void IRQ(void)

{
  undefined4 unaff_r4;
  bool in_CY;
  
  if (in_CY) {
    DAT_00000020 = unaff_r4;
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


// === FUN_0184d752 @ 0x0184d752 (size=16) ===

/* WARNING: Control flow encountered bad instruction data */

void FUN_0184d752(void)

{
  char cVar1;
  int unaff_r5;
  int unaff_r7;
  char acStack_7ffffffe [2147483630];
  
  cVar1 = *(char *)((int)register0x00000054 + unaff_r7 + 0x214);
  *(char *)(unaff_r5 + 0x13) = (char)unaff_r7;
  if (cVar1 == '\0') {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



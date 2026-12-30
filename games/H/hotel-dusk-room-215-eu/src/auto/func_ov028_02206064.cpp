/* compiler: 2.0/sp1p5 */
/* thunkobj: func_ov028_02206064 -> func_ov028_022001f8 */
/* func_ov028_02206064: this-adjusting thunk (this -= 12) of the override func_ov028_022001f8 in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_ov028_022001f8(void);

struct ThunkB0_ov028_02206064 {
    virtual void Base0Key();
    char pad[8];
};
struct ThunkB1_ov028_02206064 {
    virtual void Target();
};
struct Thunk_ov028_02206064 : ThunkB0_ov028_02206064, ThunkB1_ov028_02206064 {
    virtual void Key();
    void Target();
};

void Thunk_ov028_02206064::Key() {}

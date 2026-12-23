#include "../m68k.h"

extern void recomp_000200(Genesis *g);
extern void recomp_000208(Genesis *g);
extern void recomp_00020E(Genesis *g);
extern void recomp_000210(Genesis *g);
extern void recomp_000226(Genesis *g);
extern void recomp_00022E(Genesis *g);
extern void recomp_000238(Genesis *g);
extern void recomp_000242(Genesis *g);
extern void recomp_00024A(Genesis *g);
extern void recomp_00024E(Genesis *g);
extern void recomp_000250(Genesis *g);
extern void recomp_000256(Genesis *g);
extern void recomp_00025C(Genesis *g);
extern void recomp_000262(Genesis *g);
extern void recomp_000268(Genesis *g);
extern void recomp_00026E(Genesis *g);
extern void recomp_000272(Genesis *g);
extern void recomp_000278(Genesis *g);
extern void recomp_00027A(Genesis *g);
extern void recomp_000282(Genesis *g);
extern void recomp_00028C(Genesis *g);
extern void recomp_0002FA(Genesis *g);
extern void recomp_000300(Genesis *g);
extern void recomp_00030C(Genesis *g);
extern void recomp_000312(Genesis *g);
extern void recomp_000316(Genesis *g);
extern void recomp_00031C(Genesis *g);
extern void recomp_000322(Genesis *g);
extern void recomp_000328(Genesis *g);
extern void recomp_000330(Genesis *g);
extern void recomp_000336(Genesis *g);
extern void recomp_00033E(Genesis *g);
extern void recomp_000344(Genesis *g);
extern void recomp_000356(Genesis *g);
extern void recomp_00035A(Genesis *g);
extern void recomp_000360(Genesis *g);
extern void recomp_00037A(Genesis *g);
extern void recomp_000380(Genesis *g);
extern void recomp_000384(Genesis *g);
extern void recomp_00038A(Genesis *g);
extern void recomp_00039E(Genesis *g);
extern void recomp_0003AE(Genesis *g);
extern void recomp_0003BA(Genesis *g);
extern void recomp_0003C0(Genesis *g);
extern void recomp_0003C6(Genesis *g);
extern void recomp_0003CC(Genesis *g);
extern void recomp_0003D2(Genesis *g);
extern void recomp_0003D8(Genesis *g);
extern void recomp_0003DE(Genesis *g);
extern void recomp_0003E6(Genesis *g);
extern void recomp_0003EC(Genesis *g);
extern void recomp_0003F6(Genesis *g);
extern void recomp_0003FA(Genesis *g);
extern void recomp_000404(Genesis *g);
extern void recomp_00040A(Genesis *g);
extern void recomp_000410(Genesis *g);
extern void recomp_000418(Genesis *g);
extern void recomp_000420(Genesis *g);
extern void recomp_00042C(Genesis *g);
extern void recomp_000432(Genesis *g);
extern void recomp_000438(Genesis *g);
extern void recomp_00043E(Genesis *g);
extern void recomp_000444(Genesis *g);
extern void recomp_00044A(Genesis *g);
extern void recomp_000450(Genesis *g);
extern void recomp_000456(Genesis *g);
extern void recomp_00045C(Genesis *g);
extern void recomp_000462(Genesis *g);
extern void recomp_000468(Genesis *g);
extern void recomp_00046E(Genesis *g);
extern void recomp_000472(Genesis *g);
extern void recomp_000478(Genesis *g);
extern void recomp_00047E(Genesis *g);
extern void recomp_000484(Genesis *g);
extern void recomp_00048C(Genesis *g);
extern void recomp_000498(Genesis *g);
extern void recomp_0004A0(Genesis *g);
extern void recomp_0004A8(Genesis *g);
extern void recomp_0004B2(Genesis *g);
extern void recomp_0004BC(Genesis *g);
extern void recomp_0004CC(Genesis *g);
extern void recomp_0004D2(Genesis *g);
extern void recomp_0004D6(Genesis *g);
extern void recomp_0004DC(Genesis *g);
extern void recomp_0004E4(Genesis *g);
extern void recomp_0004EC(Genesis *g);
extern void recomp_0004F4(Genesis *g);
extern void recomp_0004FC(Genesis *g);
extern void recomp_000504(Genesis *g);
extern void recomp_00050C(Genesis *g);
extern void recomp_00050E(Genesis *g);
extern void recomp_000520(Genesis *g);
extern void recomp_000526(Genesis *g);
extern void recomp_00052C(Genesis *g);
extern void recomp_000530(Genesis *g);
extern void recomp_000536(Genesis *g);
extern void recomp_00053C(Genesis *g);
extern void recomp_00055A(Genesis *g);
extern void recomp_000560(Genesis *g);
extern void recomp_000566(Genesis *g);
extern void recomp_00056C(Genesis *g);
extern void recomp_000572(Genesis *g);
extern void recomp_000578(Genesis *g);
extern void recomp_00057E(Genesis *g);
extern void recomp_000584(Genesis *g);
extern void recomp_00058A(Genesis *g);
extern void recomp_000590(Genesis *g);
extern void recomp_000592(Genesis *g);
extern void recomp_000596(Genesis *g);
extern void recomp_00059A(Genesis *g);
extern void recomp_0005A0(Genesis *g);
extern void recomp_0005A2(Genesis *g);
extern void recomp_0005A4(Genesis *g);
extern void recomp_0005A6(Genesis *g);
extern void recomp_0005A8(Genesis *g);
extern void recomp_0005AA(Genesis *g);
extern void recomp_0005AC(Genesis *g);
extern void recomp_0005AE(Genesis *g);
extern void recomp_0005B0(Genesis *g);
extern void recomp_0005B2(Genesis *g);
extern void recomp_0005B4(Genesis *g);
extern void recomp_0005B6(Genesis *g);
extern void recomp_0005B8(Genesis *g);
extern void recomp_0005BA(Genesis *g);
extern void recomp_0005BC(Genesis *g);
extern void recomp_0005CA(Genesis *g);
extern void recomp_0005D8(Genesis *g);
extern void recomp_0005DA(Genesis *g);
extern void recomp_0005E2(Genesis *g);
extern void recomp_0005E6(Genesis *g);
extern void recomp_00060A(Genesis *g);
extern void recomp_000612(Genesis *g);
extern void recomp_000684(Genesis *g);
extern void recomp_00068A(Genesis *g);
extern void recomp_000690(Genesis *g);
extern void recomp_00069A(Genesis *g);
extern void recomp_00069E(Genesis *g);
extern void recomp_0006AC(Genesis *g);
extern void recomp_0006C4(Genesis *g);
extern void recomp_0006CC(Genesis *g);
extern void recomp_0006D2(Genesis *g);
extern void recomp_0006DA(Genesis *g);
extern void recomp_0006E0(Genesis *g);
extern void recomp_0006E6(Genesis *g);
extern void recomp_0008F4(Genesis *g);
extern void recomp_0008FC(Genesis *g);
extern void recomp_000906(Genesis *g);
extern void recomp_00091A(Genesis *g);
extern void recomp_000928(Genesis *g);
extern void recomp_000932(Genesis *g);
extern void recomp_00099E(Genesis *g);
extern void recomp_0009AE(Genesis *g);
extern void recomp_0009BA(Genesis *g);
extern void recomp_0009C6(Genesis *g);
extern void recomp_0009CA(Genesis *g);
extern void recomp_0009D2(Genesis *g);
extern void recomp_0009D6(Genesis *g);
extern void recomp_0009E2(Genesis *g);
extern void recomp_0009E6(Genesis *g);
extern void recomp_0009EE(Genesis *g);
extern void recomp_0009F2(Genesis *g);
extern void recomp_0009FE(Genesis *g);
extern void recomp_000A0C(Genesis *g);
extern void recomp_000A14(Genesis *g);
extern void recomp_000A30(Genesis *g);
extern void recomp_000A32(Genesis *g);
extern void recomp_000A38(Genesis *g);
extern void recomp_000A3C(Genesis *g);
extern void recomp_000A42(Genesis *g);
extern void recomp_000A46(Genesis *g);
extern void recomp_000A5E(Genesis *g);
extern void recomp_000A80(Genesis *g);
extern void recomp_000A84(Genesis *g);
extern void recomp_000A8E(Genesis *g);
extern void recomp_000AF8(Genesis *g);
extern void recomp_000AFE(Genesis *g);
extern void recomp_000B04(Genesis *g);
extern void recomp_000B12(Genesis *g);
extern void recomp_000B18(Genesis *g);
extern void recomp_000B1A(Genesis *g);
extern void recomp_000B2A(Genesis *g);
extern void recomp_000B3E(Genesis *g);
extern void recomp_000B48(Genesis *g);
extern void recomp_000B4E(Genesis *g);
extern void recomp_000B58(Genesis *g);
extern void recomp_000B84(Genesis *g);
extern void recomp_000BEA(Genesis *g);
extern void recomp_000BF0(Genesis *g);
extern void recomp_000BFA(Genesis *g);
extern void recomp_000C14(Genesis *g);
extern void recomp_000C22(Genesis *g);
extern void recomp_000C24(Genesis *g);
extern void recomp_000C2A(Genesis *g);
extern void recomp_000C32(Genesis *g);
extern void recomp_000C36(Genesis *g);
extern void recomp_000C44(Genesis *g);
extern void recomp_000C46(Genesis *g);
extern void recomp_000C64(Genesis *g);
extern void recomp_000C66(Genesis *g);
extern void recomp_000C78(Genesis *g);
extern void recomp_000C7C(Genesis *g);
extern void recomp_000C80(Genesis *g);
extern void recomp_000C84(Genesis *g);
extern void recomp_000C88(Genesis *g);
extern void recomp_000C8C(Genesis *g);
extern void recomp_000C90(Genesis *g);
extern void recomp_000CA2(Genesis *g);
extern void recomp_000CB8(Genesis *g);
extern void recomp_000CD2(Genesis *g);
extern void recomp_000CDC(Genesis *g);
extern void recomp_000CE2(Genesis *g);
extern void recomp_000CEC(Genesis *g);
extern void recomp_000CEE(Genesis *g);
extern void recomp_000CFC(Genesis *g);
extern void recomp_000D06(Genesis *g);
extern void recomp_000D0C(Genesis *g);
extern void recomp_000D10(Genesis *g);
extern void recomp_000D18(Genesis *g);
extern void recomp_000D4E(Genesis *g);
extern void recomp_000D56(Genesis *g);
extern void recomp_000D60(Genesis *g);
extern void recomp_000DC8(Genesis *g);
extern void recomp_000DD0(Genesis *g);
extern void recomp_000DE8(Genesis *g);
extern void recomp_000DFA(Genesis *g);
extern void recomp_000E02(Genesis *g);
extern void recomp_000E06(Genesis *g);
extern void recomp_000E0A(Genesis *g);
extern void recomp_000E22(Genesis *g);
extern void recomp_000E38(Genesis *g);
extern void recomp_001056(Genesis *g);
extern void recomp_00105C(Genesis *g);
extern void recomp_001066(Genesis *g);
extern void recomp_001068(Genesis *g);
extern void recomp_00106A(Genesis *g);
extern void recomp_001076(Genesis *g);
extern void recomp_00107E(Genesis *g);
extern void recomp_001086(Genesis *g);
extern void recomp_00108A(Genesis *g);
extern void recomp_0010BC(Genesis *g);
extern void recomp_0010CE(Genesis *g);
extern void recomp_0010E0(Genesis *g);
extern void recomp_0010E2(Genesis *g);
extern void recomp_0010F2(Genesis *g);
extern void recomp_0010FA(Genesis *g);
extern void recomp_00110E(Genesis *g);
extern void recomp_001118(Genesis *g);
extern void recomp_001122(Genesis *g);
extern void recomp_00113C(Genesis *g);
extern void recomp_00115E(Genesis *g);
extern void recomp_001170(Genesis *g);
extern void recomp_001178(Genesis *g);
extern void recomp_00117E(Genesis *g);
extern void recomp_001180(Genesis *g);
extern void recomp_00118A(Genesis *g);
extern void recomp_001190(Genesis *g);
extern void recomp_001196(Genesis *g);
extern void recomp_00119C(Genesis *g);
extern void recomp_0011AE(Genesis *g);
extern void recomp_0011BE(Genesis *g);
extern void recomp_0011DE(Genesis *g);
extern void recomp_0011E0(Genesis *g);
extern void recomp_0011E6(Genesis *g);
extern void recomp_0011F0(Genesis *g);
extern void recomp_0011F6(Genesis *g);
extern void recomp_001256(Genesis *g);
extern void recomp_001258(Genesis *g);
extern void recomp_00125E(Genesis *g);
extern void recomp_001288(Genesis *g);
extern void recomp_00128A(Genesis *g);
extern void recomp_001388(Genesis *g);
extern void recomp_001650(Genesis *g);
extern void recomp_001DD2(Genesis *g);
extern void recomp_001DEA(Genesis *g);
extern void recomp_001E08(Genesis *g);
extern void recomp_001E1A(Genesis *g);
extern void recomp_001E28(Genesis *g);
extern void recomp_001E36(Genesis *g);
extern void recomp_001E44(Genesis *g);
extern void recomp_001E46(Genesis *g);
extern void recomp_001E74(Genesis *g);
extern void recomp_001E86(Genesis *g);
extern void recomp_001E92(Genesis *g);
extern void recomp_001E9E(Genesis *g);
extern void recomp_001EAA(Genesis *g);
extern void recomp_001EAC(Genesis *g);
extern void recomp_001EAE(Genesis *g);
extern void recomp_001EB4(Genesis *g);
extern void recomp_001EB8(Genesis *g);
extern void recomp_001EC0(Genesis *g);
extern void recomp_001EC4(Genesis *g);
extern void recomp_001ECC(Genesis *g);
extern void recomp_001ED2(Genesis *g);
extern void recomp_001ED6(Genesis *g);
extern void recomp_001EDC(Genesis *g);
extern void recomp_001EE0(Genesis *g);
extern void recomp_001EE4(Genesis *g);
extern void recomp_001EE8(Genesis *g);
extern void recomp_001EF8(Genesis *g);
extern void recomp_001F02(Genesis *g);
extern void recomp_001F08(Genesis *g);
extern void recomp_001F10(Genesis *g);
extern void recomp_001F1A(Genesis *g);
extern void recomp_001F26(Genesis *g);
extern void recomp_001F40(Genesis *g);
extern void recomp_002000(Genesis *g);
extern void recomp_002108(Genesis *g);
extern void recomp_00210A(Genesis *g);
extern void recomp_00215E(Genesis *g);
extern void recomp_002160(Genesis *g);
extern void recomp_002162(Genesis *g);
extern void recomp_002164(Genesis *g);
extern void recomp_002166(Genesis *g);
extern void recomp_002EE0(Genesis *g);
extern void recomp_003000(Genesis *g);
extern void recomp_003138(Genesis *g);
extern void recomp_00313E(Genesis *g);
extern void recomp_003144(Genesis *g);
extern void recomp_003148(Genesis *g);
extern void recomp_003156(Genesis *g);
extern void recomp_003164(Genesis *g);
extern void recomp_00319E(Genesis *g);
extern void recomp_0031B0(Genesis *g);
extern void recomp_0031B6(Genesis *g);
extern void recomp_0031C4(Genesis *g);
extern void recomp_0031D0(Genesis *g);
extern void recomp_0031D6(Genesis *g);
extern void recomp_0031E4(Genesis *g);
extern void recomp_0031F0(Genesis *g);
extern void recomp_003200(Genesis *g);
extern void recomp_003208(Genesis *g);
extern void recomp_003210(Genesis *g);
extern void recomp_003218(Genesis *g);
extern void recomp_003220(Genesis *g);
extern void recomp_003228(Genesis *g);
extern void recomp_003230(Genesis *g);
extern void recomp_003234(Genesis *g);
extern void recomp_003242(Genesis *g);
extern void recomp_00324A(Genesis *g);
extern void recomp_003250(Genesis *g);
extern void recomp_00325A(Genesis *g);
extern void recomp_003260(Genesis *g);
extern void recomp_0032A2(Genesis *g);
extern void recomp_0032A4(Genesis *g);
extern void recomp_0032AA(Genesis *g);
extern void recomp_0032D2(Genesis *g);
extern void recomp_0032DE(Genesis *g);
extern void recomp_0032F2(Genesis *g);
extern void recomp_00330C(Genesis *g);
extern void recomp_003324(Genesis *g);
extern void recomp_00332C(Genesis *g);
extern void recomp_00333A(Genesis *g);
extern void recomp_003348(Genesis *g);
extern void recomp_00335E(Genesis *g);
extern void recomp_003364(Genesis *g);
extern void recomp_00337A(Genesis *g);
extern void recomp_003380(Genesis *g);
extern void recomp_003382(Genesis *g);
extern void recomp_003384(Genesis *g);
extern void recomp_00338A(Genesis *g);
extern void recomp_00339A(Genesis *g);
extern void recomp_0033A4(Genesis *g);
extern void recomp_0033B4(Genesis *g);
extern void recomp_0033B6(Genesis *g);
extern void recomp_0033BA(Genesis *g);
extern void recomp_0033C4(Genesis *g);
extern void recomp_0033D6(Genesis *g);
extern void recomp_0033DC(Genesis *g);
extern void recomp_0033E4(Genesis *g);
extern void recomp_003408(Genesis *g);
extern void recomp_00340A(Genesis *g);
extern void recomp_003424(Genesis *g);
extern void recomp_00348A(Genesis *g);
extern void recomp_00348C(Genesis *g);
extern void recomp_0034A4(Genesis *g);
extern void recomp_0034AC(Genesis *g);
extern void recomp_0034BA(Genesis *g);
extern void recomp_0034CE(Genesis *g);
extern void recomp_0034D4(Genesis *g);
extern void recomp_0034E6(Genesis *g);
extern void recomp_0034EA(Genesis *g);
extern void recomp_0034EC(Genesis *g);
extern void recomp_003516(Genesis *g);
extern void recomp_003542(Genesis *g);
extern void recomp_003550(Genesis *g);
extern void recomp_00355E(Genesis *g);
extern void recomp_003562(Genesis *g);
extern void recomp_00356A(Genesis *g);
extern void recomp_003576(Genesis *g);
extern void recomp_003580(Genesis *g);
extern void recomp_003584(Genesis *g);
extern void recomp_0035A6(Genesis *g);
extern void recomp_0035D6(Genesis *g);
extern void recomp_003614(Genesis *g);
extern void recomp_00361A(Genesis *g);
extern void recomp_00363A(Genesis *g);
extern void recomp_003642(Genesis *g);
extern void recomp_00364A(Genesis *g);
extern void recomp_003652(Genesis *g);
extern void recomp_003658(Genesis *g);
extern void recomp_003660(Genesis *g);
extern void recomp_00366E(Genesis *g);
extern void recomp_00367C(Genesis *g);
extern void recomp_003680(Genesis *g);
extern void recomp_0036A6(Genesis *g);
extern void recomp_0036EA(Genesis *g);
extern void recomp_0036F8(Genesis *g);
extern void recomp_003706(Genesis *g);
extern void recomp_00370A(Genesis *g);
extern void recomp_003710(Genesis *g);
extern void recomp_003720(Genesis *g);
extern void recomp_003724(Genesis *g);
extern void recomp_003754(Genesis *g);
extern void recomp_00378E(Genesis *g);
extern void recomp_0037EA(Genesis *g);
extern void recomp_0037F8(Genesis *g);
extern void recomp_003806(Genesis *g);
extern void recomp_00380A(Genesis *g);
extern void recomp_003810(Genesis *g);
extern void recomp_003820(Genesis *g);
extern void recomp_003824(Genesis *g);
extern void recomp_003860(Genesis *g);
extern void recomp_00389A(Genesis *g);
extern void recomp_0038D8(Genesis *g);
extern void recomp_0038E6(Genesis *g);
extern void recomp_0038F4(Genesis *g);
extern void recomp_0038F8(Genesis *g);
extern void recomp_0038FA(Genesis *g);
extern void recomp_003936(Genesis *g);
extern void recomp_00394A(Genesis *g);
extern void recomp_003958(Genesis *g);
extern void recomp_00398E(Genesis *g);
extern void recomp_00399C(Genesis *g);
extern void recomp_0039AA(Genesis *g);
extern void recomp_0039AE(Genesis *g);
extern void recomp_0039B4(Genesis *g);
extern void recomp_0039C4(Genesis *g);
extern void recomp_0039C6(Genesis *g);
extern void recomp_0039D0(Genesis *g);
extern void recomp_003A16(Genesis *g);
extern void recomp_003A40(Genesis *g);
extern void recomp_003A48(Genesis *g);
extern void recomp_003A50(Genesis *g);
extern void recomp_003A5A(Genesis *g);
extern void recomp_003A64(Genesis *g);
extern void recomp_003A6E(Genesis *g);
extern void recomp_003A76(Genesis *g);
extern void recomp_003AA2(Genesis *g);
extern void recomp_003AB0(Genesis *g);
extern void recomp_003ABE(Genesis *g);
extern void recomp_003AC2(Genesis *g);
extern void recomp_003ACA(Genesis *g);
extern void recomp_003ACC(Genesis *g);
extern void recomp_003ADC(Genesis *g);
extern void recomp_003ADE(Genesis *g);
extern void recomp_003AE0(Genesis *g);
extern void recomp_003B16(Genesis *g);
extern void recomp_003B42(Genesis *g);
extern void recomp_003B7A(Genesis *g);
extern void recomp_003B86(Genesis *g);
extern void recomp_003B94(Genesis *g);
extern void recomp_003BA2(Genesis *g);
extern void recomp_003BA6(Genesis *g);
extern void recomp_003BAC(Genesis *g);
extern void recomp_003BB2(Genesis *g);
extern void recomp_003BBC(Genesis *g);
extern void recomp_003BC2(Genesis *g);
extern void recomp_003BDA(Genesis *g);
extern void recomp_003C00(Genesis *g);
extern void recomp_003C1E(Genesis *g);
extern void recomp_003C2A(Genesis *g);
extern void recomp_003C46(Genesis *g);
extern void recomp_003C70(Genesis *g);
extern void recomp_003CA2(Genesis *g);
extern void recomp_003CB0(Genesis *g);
extern void recomp_003CBE(Genesis *g);
extern void recomp_003CC2(Genesis *g);
extern void recomp_003CCA(Genesis *g);
extern void recomp_003CD0(Genesis *g);
extern void recomp_003CD8(Genesis *g);
extern void recomp_003CFE(Genesis *g);
extern void recomp_003D28(Genesis *g);
extern void recomp_003D60(Genesis *g);
extern void recomp_003D6E(Genesis *g);
extern void recomp_003D7C(Genesis *g);
extern void recomp_003D80(Genesis *g);
extern void recomp_003D86(Genesis *g);
extern void recomp_003D8C(Genesis *g);
extern void recomp_003D98(Genesis *g);
extern void recomp_003DA2(Genesis *g);
extern void recomp_003DAA(Genesis *g);
extern void recomp_003DAC(Genesis *g);
extern void recomp_003DDC(Genesis *g);
extern void recomp_003DFE(Genesis *g);
extern void recomp_003E1E(Genesis *g);
extern void recomp_003E28(Genesis *g);
extern void recomp_003E2E(Genesis *g);
extern void recomp_003E34(Genesis *g);
extern void recomp_003E46(Genesis *g);
extern void recomp_003E48(Genesis *g);
extern void recomp_003E76(Genesis *g);
extern void recomp_003E7C(Genesis *g);
extern void recomp_003E7E(Genesis *g);
extern void recomp_003E80(Genesis *g);
extern void recomp_003EBC(Genesis *g);
extern void recomp_003ECA(Genesis *g);
extern void recomp_003ED8(Genesis *g);
extern void recomp_003EDC(Genesis *g);
extern void recomp_003EE4(Genesis *g);
extern void recomp_003EF0(Genesis *g);
extern void recomp_003F18(Genesis *g);
extern void recomp_003F40(Genesis *g);
extern void recomp_003F7A(Genesis *g);
extern void recomp_003F88(Genesis *g);
extern void recomp_003F96(Genesis *g);
extern void recomp_003F9A(Genesis *g);
extern void recomp_003FA2(Genesis *g);
extern void recomp_003FAE(Genesis *g);
extern void recomp_003FBA(Genesis *g);
extern void recomp_003FC2(Genesis *g);
extern void recomp_003FC4(Genesis *g);
extern void recomp_003FFE(Genesis *g);
extern void recomp_004000(Genesis *g);
extern void recomp_004020(Genesis *g);
extern void recomp_004068(Genesis *g);
extern void recomp_004076(Genesis *g);
extern void recomp_004084(Genesis *g);
extern void recomp_004088(Genesis *g);
extern void recomp_004090(Genesis *g);
extern void recomp_0040B2(Genesis *g);
extern void recomp_0040F8(Genesis *g);
extern void recomp_004100(Genesis *g);
extern void recomp_004102(Genesis *g);
extern void recomp_00410A(Genesis *g);
extern void recomp_004110(Genesis *g);
extern void recomp_00412E(Genesis *g);
extern void recomp_004182(Genesis *g);
extern void recomp_00419C(Genesis *g);
extern void recomp_0041AA(Genesis *g);
extern void recomp_0041B8(Genesis *g);
extern void recomp_0041BC(Genesis *g);
extern void recomp_0041E2(Genesis *g);
extern void recomp_004204(Genesis *g);
extern void recomp_00420E(Genesis *g);
extern void recomp_004252(Genesis *g);
extern void recomp_004260(Genesis *g);
extern void recomp_00426E(Genesis *g);
extern void recomp_004272(Genesis *g);
extern void recomp_004278(Genesis *g);
extern void recomp_004284(Genesis *g);
extern void recomp_00428A(Genesis *g);
extern void recomp_0042A2(Genesis *g);
extern void recomp_0042B2(Genesis *g);
extern void recomp_0042C0(Genesis *g);
extern void recomp_0042CE(Genesis *g);
extern void recomp_0042D2(Genesis *g);
extern void recomp_0042F8(Genesis *g);
extern void recomp_00431A(Genesis *g);
extern void recomp_0043D8(Genesis *g);
extern void recomp_0043E6(Genesis *g);
extern void recomp_0043F4(Genesis *g);
extern void recomp_0043F8(Genesis *g);
extern void recomp_004416(Genesis *g);
extern void recomp_00441E(Genesis *g);
extern void recomp_004448(Genesis *g);
extern void recomp_00445A(Genesis *g);
extern void recomp_004482(Genesis *g);
extern void recomp_004490(Genesis *g);
extern void recomp_00449E(Genesis *g);
extern void recomp_0044A2(Genesis *g);
extern void recomp_0044AA(Genesis *g);
extern void recomp_0044B0(Genesis *g);
extern void recomp_0044B8(Genesis *g);
extern void recomp_0044BE(Genesis *g);
extern void recomp_0044D6(Genesis *g);
extern void recomp_0044EA(Genesis *g);
extern void recomp_0044F0(Genesis *g);
extern void recomp_0044F4(Genesis *g);
extern void recomp_0044FA(Genesis *g);
extern void recomp_0044FC(Genesis *g);
extern void recomp_004502(Genesis *g);
extern void recomp_00455C(Genesis *g);
extern void recomp_004596(Genesis *g);
extern void recomp_0045D2(Genesis *g);
extern void recomp_0045E0(Genesis *g);
extern void recomp_0045EC(Genesis *g);
extern void recomp_0045EE(Genesis *g);
extern void recomp_0045FC(Genesis *g);
extern void recomp_004604(Genesis *g);
extern void recomp_004608(Genesis *g);
extern void recomp_004614(Genesis *g);
extern void recomp_00461C(Genesis *g);
extern void recomp_004624(Genesis *g);
extern void recomp_004626(Genesis *g);
extern void recomp_004658(Genesis *g);
extern void recomp_00465A(Genesis *g);
extern void recomp_004660(Genesis *g);
extern void recomp_00466A(Genesis *g);
extern void recomp_00466C(Genesis *g);
extern void recomp_004672(Genesis *g);
extern void recomp_00467A(Genesis *g);
extern void recomp_004680(Genesis *g);
extern void recomp_004686(Genesis *g);
extern void recomp_00468A(Genesis *g);
extern void recomp_004696(Genesis *g);
extern void recomp_0046A0(Genesis *g);
extern void recomp_0046B0(Genesis *g);
extern void recomp_0046BE(Genesis *g);
extern void recomp_0046CC(Genesis *g);
extern void recomp_0046D0(Genesis *g);
extern void recomp_0046D6(Genesis *g);
extern void recomp_004700(Genesis *g);
extern void recomp_004734(Genesis *g);
extern void recomp_00475C(Genesis *g);
extern void recomp_004760(Genesis *g);
extern void recomp_004764(Genesis *g);
extern void recomp_004770(Genesis *g);
extern void recomp_004778(Genesis *g);
extern void recomp_004784(Genesis *g);
extern void recomp_00479A(Genesis *g);
extern void recomp_0047A8(Genesis *g);
extern void recomp_0047AC(Genesis *g);
extern void recomp_0047B0(Genesis *g);
extern void recomp_0047BA(Genesis *g);
extern void recomp_0047C0(Genesis *g);
extern void recomp_0047CA(Genesis *g);
extern void recomp_0047CE(Genesis *g);
extern void recomp_0047D2(Genesis *g);
extern void recomp_0047DC(Genesis *g);
extern void recomp_0047E2(Genesis *g);
extern void recomp_0047EC(Genesis *g);
extern void recomp_0047F0(Genesis *g);
extern void recomp_0047FA(Genesis *g);
extern void recomp_0047FE(Genesis *g);
extern void recomp_004800(Genesis *g);
extern void recomp_004802(Genesis *g);
extern void recomp_004806(Genesis *g);
extern void recomp_00480A(Genesis *g);
extern void recomp_004820(Genesis *g);
extern void recomp_004822(Genesis *g);
extern void recomp_004828(Genesis *g);
extern void recomp_00482E(Genesis *g);
extern void recomp_004832(Genesis *g);
extern void recomp_004852(Genesis *g);
extern void recomp_00485A(Genesis *g);
extern void recomp_00485E(Genesis *g);
extern void recomp_004862(Genesis *g);
extern void recomp_004874(Genesis *g);
extern void recomp_004884(Genesis *g);
extern void recomp_004896(Genesis *g);
extern void recomp_0048A4(Genesis *g);
extern void recomp_0048B8(Genesis *g);
extern void recomp_0048BE(Genesis *g);
extern void recomp_0048CC(Genesis *g);
extern void recomp_0048CE(Genesis *g);
extern void recomp_0048D8(Genesis *g);
extern void recomp_0048E6(Genesis *g);
extern void recomp_0048F2(Genesis *g);
extern void recomp_0048F4(Genesis *g);
extern void recomp_004902(Genesis *g);
extern void recomp_00490E(Genesis *g);
extern void recomp_00492C(Genesis *g);
extern void recomp_004934(Genesis *g);
extern void recomp_004938(Genesis *g);
extern void recomp_004942(Genesis *g);
extern void recomp_004944(Genesis *g);
extern void recomp_00497E(Genesis *g);
extern void recomp_004998(Genesis *g);
extern void recomp_0049A6(Genesis *g);
extern void recomp_0049B2(Genesis *g);
extern void recomp_0049B4(Genesis *g);
extern void recomp_0049C2(Genesis *g);
extern void recomp_0049CE(Genesis *g);
extern void recomp_0049D6(Genesis *g);
extern void recomp_0049D8(Genesis *g);
extern void recomp_004A04(Genesis *g);
extern void recomp_004A4C(Genesis *g);
extern void recomp_004A5A(Genesis *g);
extern void recomp_004A66(Genesis *g);
extern void recomp_004A68(Genesis *g);
extern void recomp_004A76(Genesis *g);
extern void recomp_004A7C(Genesis *g);
extern void recomp_004A80(Genesis *g);
extern void recomp_004A8C(Genesis *g);
extern void recomp_004A94(Genesis *g);
extern void recomp_004A9C(Genesis *g);
extern void recomp_004AA2(Genesis *g);
extern void recomp_004AA8(Genesis *g);
extern void recomp_004AAC(Genesis *g);
extern void recomp_004AB2(Genesis *g);
extern void recomp_004AC0(Genesis *g);
extern void recomp_004ACA(Genesis *g);
extern void recomp_004AD4(Genesis *g);
extern void recomp_004ADA(Genesis *g);
extern void recomp_004AEA(Genesis *g);
extern void recomp_004AEC(Genesis *g);
extern void recomp_004B4C(Genesis *g);
extern void recomp_004B52(Genesis *g);
extern void recomp_004B5C(Genesis *g);
extern void recomp_004B60(Genesis *g);
extern void recomp_004B6E(Genesis *g);
extern void recomp_004B74(Genesis *g);
extern void recomp_004B8C(Genesis *g);
extern void recomp_004B98(Genesis *g);
extern void recomp_004BBE(Genesis *g);
extern void recomp_004BE4(Genesis *g);
extern void recomp_004C1A(Genesis *g);
extern void recomp_004C1E(Genesis *g);
extern void recomp_004C26(Genesis *g);
extern void recomp_004C74(Genesis *g);
extern void recomp_004C86(Genesis *g);
extern void recomp_004C94(Genesis *g);
extern void recomp_004CA2(Genesis *g);
extern void recomp_004CA6(Genesis *g);
extern void recomp_004CAE(Genesis *g);
extern void recomp_004CB4(Genesis *g);
extern void recomp_004CB8(Genesis *g);
extern void recomp_004CBE(Genesis *g);
extern void recomp_004CC4(Genesis *g);
extern void recomp_004CC8(Genesis *g);
extern void recomp_004CCE(Genesis *g);
extern void recomp_004CD8(Genesis *g);
extern void recomp_004D48(Genesis *g);
extern void recomp_004D9C(Genesis *g);
extern void recomp_004DA2(Genesis *g);
extern void recomp_004DA4(Genesis *g);
extern void recomp_004DA6(Genesis *g);
extern void recomp_004DD6(Genesis *g);
extern void recomp_004E1C(Genesis *g);
extern void recomp_004E20(Genesis *g);
extern void recomp_004E2A(Genesis *g);
extern void recomp_004E38(Genesis *g);
extern void recomp_004E3C(Genesis *g);
extern void recomp_004E44(Genesis *g);
extern void recomp_004E4A(Genesis *g);
extern void recomp_004E58(Genesis *g);
extern void recomp_004E5A(Genesis *g);
extern void recomp_004E64(Genesis *g);
extern void recomp_004E8A(Genesis *g);
extern void recomp_004E94(Genesis *g);
extern void recomp_004EC8(Genesis *g);
extern void recomp_004ED6(Genesis *g);
extern void recomp_004EE4(Genesis *g);
extern void recomp_004EE8(Genesis *g);
extern void recomp_004F06(Genesis *g);
extern void recomp_004F12(Genesis *g);
extern void recomp_004F2E(Genesis *g);
extern void recomp_004F58(Genesis *g);
extern void recomp_004F6E(Genesis *g);
extern void recomp_004F74(Genesis *g);
extern void recomp_004F96(Genesis *g);
extern void recomp_004F9C(Genesis *g);
extern void recomp_004FA0(Genesis *g);
extern void recomp_004FA4(Genesis *g);
extern void recomp_004FB2(Genesis *g);
extern void recomp_004FB6(Genesis *g);
extern void recomp_004FBC(Genesis *g);
extern void recomp_004FC2(Genesis *g);
extern void recomp_004FC6(Genesis *g);
extern void recomp_004FCC(Genesis *g);
extern void recomp_004FD8(Genesis *g);
extern void recomp_004FDC(Genesis *g);
extern void recomp_004FEC(Genesis *g);
extern void recomp_005026(Genesis *g);
extern void recomp_00502E(Genesis *g);
extern void recomp_005036(Genesis *g);
extern void recomp_005038(Genesis *g);
extern void recomp_00505C(Genesis *g);
extern void recomp_00506A(Genesis *g);
extern void recomp_005070(Genesis *g);
extern void recomp_005076(Genesis *g);
extern void recomp_00507A(Genesis *g);
extern void recomp_00507E(Genesis *g);
extern void recomp_005084(Genesis *g);
extern void recomp_0050BA(Genesis *g);
extern void recomp_0050BE(Genesis *g);
extern void recomp_005102(Genesis *g);
extern void recomp_005104(Genesis *g);
extern void recomp_005126(Genesis *g);
extern void recomp_005136(Genesis *g);
extern void recomp_005140(Genesis *g);
extern void recomp_00514A(Genesis *g);
extern void recomp_00514C(Genesis *g);
extern void recomp_005156(Genesis *g);
extern void recomp_005160(Genesis *g);
extern void recomp_005162(Genesis *g);
extern void recomp_005168(Genesis *g);
extern void recomp_00516E(Genesis *g);
extern void recomp_005174(Genesis *g);
extern void recomp_00517E(Genesis *g);
extern void recomp_005188(Genesis *g);
extern void recomp_005190(Genesis *g);
extern void recomp_00519A(Genesis *g);
extern void recomp_0051A2(Genesis *g);
extern void recomp_0051A8(Genesis *g);
extern void recomp_0051B2(Genesis *g);
extern void recomp_0051B6(Genesis *g);
extern void recomp_0051BC(Genesis *g);
extern void recomp_0051C2(Genesis *g);
extern void recomp_0051CE(Genesis *g);
extern void recomp_0051D8(Genesis *g);
extern void recomp_0051E0(Genesis *g);
extern void recomp_0051EA(Genesis *g);
extern void recomp_0051F2(Genesis *g);
extern void recomp_0051F8(Genesis *g);
extern void recomp_005202(Genesis *g);
extern void recomp_005206(Genesis *g);
extern void recomp_00520C(Genesis *g);
extern void recomp_005216(Genesis *g);
extern void recomp_00522A(Genesis *g);
extern void recomp_00522C(Genesis *g);
extern void recomp_005230(Genesis *g);
extern void recomp_00524A(Genesis *g);
extern void recomp_005256(Genesis *g);
extern void recomp_00525C(Genesis *g);
extern void recomp_005264(Genesis *g);
extern void recomp_00526A(Genesis *g);
extern void recomp_005272(Genesis *g);
extern void recomp_005274(Genesis *g);
extern void recomp_00527C(Genesis *g);
extern void recomp_00528A(Genesis *g);
extern void recomp_00528E(Genesis *g);
extern void recomp_0052A6(Genesis *g);
extern void recomp_0052A8(Genesis *g);
extern void recomp_0052B0(Genesis *g);
extern void recomp_0052B2(Genesis *g);
extern void recomp_0052BC(Genesis *g);
extern void recomp_0052BE(Genesis *g);
extern void recomp_0052C2(Genesis *g);
extern void recomp_0052CC(Genesis *g);
extern void recomp_0052CE(Genesis *g);
extern void recomp_0052D6(Genesis *g);
extern void recomp_0052DE(Genesis *g);
extern void recomp_0052E2(Genesis *g);
extern void recomp_0052E4(Genesis *g);
extern void recomp_0052EC(Genesis *g);
extern void recomp_0052EE(Genesis *g);
extern void recomp_0052F6(Genesis *g);
extern void recomp_0052F8(Genesis *g);
extern void recomp_0052FC(Genesis *g);
extern void recomp_0052FE(Genesis *g);
extern void recomp_00530E(Genesis *g);
extern void recomp_005314(Genesis *g);
extern void recomp_00531C(Genesis *g);
extern void recomp_005330(Genesis *g);
extern void recomp_005336(Genesis *g);
extern void recomp_005386(Genesis *g);
extern void recomp_005398(Genesis *g);
extern void recomp_005402(Genesis *g);
extern void recomp_00541C(Genesis *g);
extern void recomp_005424(Genesis *g);
extern void recomp_005432(Genesis *g);
extern void recomp_005436(Genesis *g);
extern void recomp_005446(Genesis *g);
extern void recomp_005448(Genesis *g);
extern void recomp_00545C(Genesis *g);
extern void recomp_00547E(Genesis *g);
extern void recomp_005486(Genesis *g);
extern void recomp_005488(Genesis *g);
extern void recomp_0054A0(Genesis *g);
extern void recomp_0054A6(Genesis *g);
extern void recomp_0054AC(Genesis *g);
extern void recomp_0054B0(Genesis *g);
extern void recomp_0054C2(Genesis *g);
extern void recomp_0054C4(Genesis *g);
extern void recomp_0054D0(Genesis *g);
extern void recomp_0054D6(Genesis *g);
extern void recomp_0054E2(Genesis *g);
extern void recomp_0054EA(Genesis *g);
extern void recomp_0054F2(Genesis *g);
extern void recomp_00551A(Genesis *g);
extern void recomp_00552E(Genesis *g);
extern void recomp_005534(Genesis *g);
extern void recomp_005546(Genesis *g);
extern void recomp_00554E(Genesis *g);
extern void recomp_005556(Genesis *g);
extern void recomp_00555E(Genesis *g);
extern void recomp_005570(Genesis *g);
extern void recomp_005580(Genesis *g);
extern void recomp_005590(Genesis *g);
extern void recomp_00559A(Genesis *g);
extern void recomp_00559E(Genesis *g);
extern void recomp_0055A2(Genesis *g);
extern void recomp_0055A6(Genesis *g);
extern void recomp_0055AA(Genesis *g);
extern void recomp_0055B8(Genesis *g);
extern void recomp_0055C2(Genesis *g);
extern void recomp_0055CA(Genesis *g);
extern void recomp_0055D4(Genesis *g);
extern void recomp_0055DA(Genesis *g);
extern void recomp_0055FA(Genesis *g);
extern void recomp_0055FE(Genesis *g);
extern void recomp_005604(Genesis *g);
extern void recomp_005608(Genesis *g);
extern void recomp_00560E(Genesis *g);
extern void recomp_00561C(Genesis *g);
extern void recomp_005626(Genesis *g);
extern void recomp_00562C(Genesis *g);
extern void recomp_005650(Genesis *g);
extern void recomp_005660(Genesis *g);
extern void recomp_005672(Genesis *g);
extern void recomp_005682(Genesis *g);
extern void recomp_005692(Genesis *g);
extern void recomp_00569C(Genesis *g);
extern void recomp_0056A0(Genesis *g);
extern void recomp_0056A4(Genesis *g);
extern void recomp_0056A8(Genesis *g);
extern void recomp_0056AC(Genesis *g);
extern void recomp_0056BA(Genesis *g);
extern void recomp_0056C8(Genesis *g);
extern void recomp_0056D0(Genesis *g);
extern void recomp_0056D4(Genesis *g);
extern void recomp_0056F2(Genesis *g);
extern void recomp_005712(Genesis *g);
extern void recomp_005718(Genesis *g);
extern void recomp_00572E(Genesis *g);
extern void recomp_00574C(Genesis *g);
extern void recomp_005754(Genesis *g);
extern void recomp_00575A(Genesis *g);
extern void recomp_00575E(Genesis *g);
extern void recomp_005762(Genesis *g);
extern void recomp_005764(Genesis *g);
extern void recomp_005776(Genesis *g);
extern void recomp_005780(Genesis *g);
extern void recomp_00578A(Genesis *g);
extern void recomp_005800(Genesis *g);
extern void recomp_005812(Genesis *g);
extern void recomp_00581C(Genesis *g);
extern void recomp_005866(Genesis *g);
extern void recomp_005870(Genesis *g);
extern void recomp_005884(Genesis *g);
extern void recomp_00588C(Genesis *g);
extern void recomp_005896(Genesis *g);
extern void recomp_005898(Genesis *g);
extern void recomp_00589C(Genesis *g);
extern void recomp_0058AC(Genesis *g);
extern void recomp_0058B8(Genesis *g);
extern void recomp_0058C2(Genesis *g);
extern void recomp_0058C4(Genesis *g);
extern void recomp_0058C8(Genesis *g);
extern void recomp_005906(Genesis *g);
extern void recomp_005916(Genesis *g);
extern void recomp_005928(Genesis *g);
extern void recomp_005952(Genesis *g);
extern void recomp_00595E(Genesis *g);
extern void recomp_005BBC(Genesis *g);
extern void recomp_005BCE(Genesis *g);
extern void recomp_005BDC(Genesis *g);
extern void recomp_005BE4(Genesis *g);
extern void recomp_005BF8(Genesis *g);
extern void recomp_005C02(Genesis *g);
extern void recomp_005C08(Genesis *g);
extern void recomp_005C0C(Genesis *g);
extern void recomp_005C1E(Genesis *g);
extern void recomp_005C22(Genesis *g);
extern void recomp_005C24(Genesis *g);
extern void recomp_005C2A(Genesis *g);
extern void recomp_005C32(Genesis *g);
extern void recomp_005C38(Genesis *g);
extern void recomp_005C3E(Genesis *g);
extern void recomp_005C46(Genesis *g);
extern void recomp_005C50(Genesis *g);
extern void recomp_005C54(Genesis *g);
extern void recomp_005C58(Genesis *g);
extern void recomp_005C6A(Genesis *g);
extern void recomp_005C70(Genesis *g);
extern void recomp_005C74(Genesis *g);
extern void recomp_005C7E(Genesis *g);
extern void recomp_005C8E(Genesis *g);
extern void recomp_005CA2(Genesis *g);
extern void recomp_005CBA(Genesis *g);
extern void recomp_005CC4(Genesis *g);
extern void recomp_005CE0(Genesis *g);
extern void recomp_005CE2(Genesis *g);
extern void recomp_005CFA(Genesis *g);
extern void recomp_005D04(Genesis *g);
extern void recomp_005D20(Genesis *g);
extern void recomp_005D22(Genesis *g);
extern void recomp_005D26(Genesis *g);
extern void recomp_005D2A(Genesis *g);
extern void recomp_005D2E(Genesis *g);
extern void recomp_005D36(Genesis *g);
extern void recomp_005D38(Genesis *g);
extern void recomp_005D40(Genesis *g);
extern void recomp_005D46(Genesis *g);
extern void recomp_005D50(Genesis *g);
extern void recomp_005D56(Genesis *g);
extern void recomp_005D5A(Genesis *g);
extern void recomp_005D5E(Genesis *g);
extern void recomp_005D68(Genesis *g);
extern void recomp_005D74(Genesis *g);
extern void recomp_005D7C(Genesis *g);
extern void recomp_005D8C(Genesis *g);
extern void recomp_005D8E(Genesis *g);
extern void recomp_005DD6(Genesis *g);
extern void recomp_005DE2(Genesis *g);
extern void recomp_005DEC(Genesis *g);
extern void recomp_005DF0(Genesis *g);
extern void recomp_005DF4(Genesis *g);
extern void recomp_005DF8(Genesis *g);
extern void recomp_005E08(Genesis *g);
extern void recomp_005E0A(Genesis *g);
extern void recomp_005E0E(Genesis *g);
extern void recomp_005E12(Genesis *g);
extern void recomp_005E14(Genesis *g);
extern void recomp_005E20(Genesis *g);
extern void recomp_005E22(Genesis *g);
extern void recomp_005E26(Genesis *g);
extern void recomp_005E36(Genesis *g);
extern void recomp_005E38(Genesis *g);
extern void recomp_005E42(Genesis *g);
extern void recomp_005E48(Genesis *g);
extern void recomp_005F1A(Genesis *g);
extern void recomp_006000(Genesis *g);
extern void recomp_006376(Genesis *g);
extern void recomp_006380(Genesis *g);
extern void recomp_006388(Genesis *g);
extern void recomp_006390(Genesis *g);
extern void recomp_006398(Genesis *g);
extern void recomp_00639C(Genesis *g);
extern void recomp_0063A6(Genesis *g);
extern void recomp_0063A8(Genesis *g);
extern void recomp_0063B0(Genesis *g);
extern void recomp_0063B8(Genesis *g);
extern void recomp_0063BA(Genesis *g);
extern void recomp_0063BE(Genesis *g);
extern void recomp_0063C4(Genesis *g);
extern void recomp_0063C6(Genesis *g);
extern void recomp_0063CC(Genesis *g);
extern void recomp_0063D6(Genesis *g);
extern void recomp_0063E2(Genesis *g);
extern void recomp_0063E8(Genesis *g);
extern void recomp_0063EA(Genesis *g);
extern void recomp_0063F0(Genesis *g);
extern void recomp_0063FA(Genesis *g);
extern void recomp_006406(Genesis *g);
extern void recomp_00640C(Genesis *g);
extern void recomp_00640E(Genesis *g);
extern void recomp_006414(Genesis *g);
extern void recomp_00641E(Genesis *g);
extern void recomp_00642A(Genesis *g);
extern void recomp_006430(Genesis *g);
extern void recomp_006432(Genesis *g);
extern void recomp_006440(Genesis *g);
extern void recomp_006456(Genesis *g);
extern void recomp_00645A(Genesis *g);
extern void recomp_00645C(Genesis *g);
extern void recomp_00647C(Genesis *g);
extern void recomp_006488(Genesis *g);
extern void recomp_00648E(Genesis *g);
extern void recomp_006494(Genesis *g);
extern void recomp_00649A(Genesis *g);
extern void recomp_00649E(Genesis *g);
extern void recomp_0064AE(Genesis *g);
extern void recomp_0064B4(Genesis *g);
extern void recomp_0064C8(Genesis *g);
extern void recomp_0064CE(Genesis *g);
extern void recomp_0064D6(Genesis *g);
extern void recomp_0064DE(Genesis *g);
extern void recomp_0064E4(Genesis *g);
extern void recomp_0064F6(Genesis *g);
extern void recomp_006508(Genesis *g);
extern void recomp_006526(Genesis *g);
extern void recomp_00652A(Genesis *g);
extern void recomp_006530(Genesis *g);
extern void recomp_006532(Genesis *g);
extern void recomp_00653E(Genesis *g);
extern void recomp_006542(Genesis *g);
extern void recomp_006548(Genesis *g);
extern void recomp_00654C(Genesis *g);
extern void recomp_006554(Genesis *g);
extern void recomp_00655C(Genesis *g);
extern void recomp_00656E(Genesis *g);
extern void recomp_006576(Genesis *g);
extern void recomp_006580(Genesis *g);
extern void recomp_006582(Genesis *g);
extern void recomp_00658A(Genesis *g);
extern void recomp_00658C(Genesis *g);
extern void recomp_006590(Genesis *g);
extern void recomp_006596(Genesis *g);
extern void recomp_006598(Genesis *g);
extern void recomp_0065AC(Genesis *g);
extern void recomp_0065B6(Genesis *g);
extern void recomp_0065BC(Genesis *g);
extern void recomp_0065CE(Genesis *g);
extern void recomp_0065D8(Genesis *g);
extern void recomp_0065DC(Genesis *g);
extern void recomp_006638(Genesis *g);
extern void recomp_00664E(Genesis *g);
extern void recomp_006658(Genesis *g);
extern void recomp_006674(Genesis *g);
extern void recomp_0066F4(Genesis *g);
extern void recomp_006710(Genesis *g);
extern void recomp_006718(Genesis *g);
extern void recomp_00672A(Genesis *g);
extern void recomp_006730(Genesis *g);
extern void recomp_006736(Genesis *g);
extern void recomp_00673C(Genesis *g);
extern void recomp_00673E(Genesis *g);
extern void recomp_006742(Genesis *g);
extern void recomp_006748(Genesis *g);
extern void recomp_00674A(Genesis *g);
extern void recomp_00675A(Genesis *g);
extern void recomp_006764(Genesis *g);
extern void recomp_006772(Genesis *g);
extern void recomp_006774(Genesis *g);
extern void recomp_00677A(Genesis *g);
extern void recomp_006780(Genesis *g);
extern void recomp_006786(Genesis *g);
extern void recomp_00678C(Genesis *g);
extern void recomp_00679E(Genesis *g);
extern void recomp_0067A8(Genesis *g);
extern void recomp_0067BA(Genesis *g);
extern void recomp_0067D0(Genesis *g);
extern void recomp_0067FA(Genesis *g);
extern void recomp_006802(Genesis *g);
extern void recomp_006808(Genesis *g);
extern void recomp_00683E(Genesis *g);
extern void recomp_006848(Genesis *g);
extern void recomp_006864(Genesis *g);
extern void recomp_006866(Genesis *g);
extern void recomp_006872(Genesis *g);
extern void recomp_00687A(Genesis *g);
extern void recomp_00689C(Genesis *g);
extern void recomp_0068C8(Genesis *g);
extern void recomp_0068EA(Genesis *g);
extern void recomp_00692C(Genesis *g);
extern void recomp_006932(Genesis *g);
extern void recomp_006938(Genesis *g);
extern void recomp_00693E(Genesis *g);
extern void recomp_006942(Genesis *g);
extern void recomp_006946(Genesis *g);
extern void recomp_00694A(Genesis *g);
extern void recomp_006954(Genesis *g);
extern void recomp_006956(Genesis *g);
extern void recomp_006958(Genesis *g);
extern void recomp_00695E(Genesis *g);
extern void recomp_006962(Genesis *g);
extern void recomp_006966(Genesis *g);
extern void recomp_00696A(Genesis *g);
extern void recomp_006974(Genesis *g);
extern void recomp_0069D6(Genesis *g);
extern void recomp_0069E0(Genesis *g);
extern void recomp_0069F6(Genesis *g);
extern void recomp_0069FC(Genesis *g);
extern void recomp_006A02(Genesis *g);
extern void recomp_006A08(Genesis *g);
extern void recomp_006A0C(Genesis *g);
extern void recomp_006A12(Genesis *g);
extern void recomp_006A1E(Genesis *g);
extern void recomp_006A26(Genesis *g);
extern void recomp_006A2C(Genesis *g);
extern void recomp_006A30(Genesis *g);
extern void recomp_006A36(Genesis *g);
extern void recomp_006A42(Genesis *g);
extern void recomp_006A4C(Genesis *g);
extern void recomp_006A52(Genesis *g);
extern void recomp_006A56(Genesis *g);
extern void recomp_006A5C(Genesis *g);
extern void recomp_006A68(Genesis *g);
extern void recomp_006A72(Genesis *g);
extern void recomp_006A78(Genesis *g);
extern void recomp_006A7C(Genesis *g);
extern void recomp_006A82(Genesis *g);
extern void recomp_006A8E(Genesis *g);
extern void recomp_006A9A(Genesis *g);
extern void recomp_006ABC(Genesis *g);
extern void recomp_006B00(Genesis *g);
extern void recomp_006B08(Genesis *g);
extern void recomp_006B12(Genesis *g);
extern void recomp_006B18(Genesis *g);
extern void recomp_006B1C(Genesis *g);
extern void recomp_006B20(Genesis *g);
extern void recomp_006B24(Genesis *g);
extern void recomp_006B30(Genesis *g);
extern void recomp_006B38(Genesis *g);
extern void recomp_006B3E(Genesis *g);
extern void recomp_006B42(Genesis *g);
extern void recomp_006B46(Genesis *g);
extern void recomp_006B4A(Genesis *g);
extern void recomp_006B56(Genesis *g);
extern void recomp_006BBC(Genesis *g);
extern void recomp_006BDC(Genesis *g);
extern void recomp_006BE4(Genesis *g);
extern void recomp_006C06(Genesis *g);
extern void recomp_006C4A(Genesis *g);
extern void recomp_006C52(Genesis *g);
extern void recomp_006C5C(Genesis *g);
extern void recomp_006C62(Genesis *g);
extern void recomp_006C66(Genesis *g);
extern void recomp_006C6A(Genesis *g);
extern void recomp_006C6E(Genesis *g);
extern void recomp_006C7A(Genesis *g);
extern void recomp_006C82(Genesis *g);
extern void recomp_006C88(Genesis *g);
extern void recomp_006C8C(Genesis *g);
extern void recomp_006C90(Genesis *g);
extern void recomp_006C94(Genesis *g);
extern void recomp_006CA0(Genesis *g);
extern void recomp_006D06(Genesis *g);
extern void recomp_006D26(Genesis *g);
extern void recomp_006D2C(Genesis *g);
extern void recomp_006D4E(Genesis *g);
extern void recomp_006D92(Genesis *g);
extern void recomp_006D9A(Genesis *g);
extern void recomp_006DA4(Genesis *g);
extern void recomp_006DAA(Genesis *g);
extern void recomp_006DAE(Genesis *g);
extern void recomp_006DB2(Genesis *g);
extern void recomp_006DB6(Genesis *g);
extern void recomp_006DC2(Genesis *g);
extern void recomp_006DCA(Genesis *g);
extern void recomp_006DD0(Genesis *g);
extern void recomp_006DD4(Genesis *g);
extern void recomp_006DD8(Genesis *g);
extern void recomp_006DDC(Genesis *g);
extern void recomp_006DE8(Genesis *g);
extern void recomp_006E4E(Genesis *g);
extern void recomp_006E6E(Genesis *g);
extern void recomp_006E76(Genesis *g);
extern void recomp_006E98(Genesis *g);
extern void recomp_006EDC(Genesis *g);
extern void recomp_006EE4(Genesis *g);
extern void recomp_006EEE(Genesis *g);
extern void recomp_006EF4(Genesis *g);
extern void recomp_006EF8(Genesis *g);
extern void recomp_006EFC(Genesis *g);
extern void recomp_006F00(Genesis *g);
extern void recomp_006F0C(Genesis *g);
extern void recomp_006F14(Genesis *g);
extern void recomp_006F1A(Genesis *g);
extern void recomp_006F1E(Genesis *g);
extern void recomp_006F22(Genesis *g);
extern void recomp_006F26(Genesis *g);
extern void recomp_006F32(Genesis *g);
extern void recomp_006F3A(Genesis *g);
extern void recomp_006F5C(Genesis *g);
extern void recomp_006FA0(Genesis *g);
extern void recomp_006FA8(Genesis *g);
extern void recomp_006FB2(Genesis *g);
extern void recomp_006FB8(Genesis *g);
extern void recomp_006FBC(Genesis *g);
extern void recomp_006FC0(Genesis *g);
extern void recomp_006FC4(Genesis *g);
extern void recomp_006FD0(Genesis *g);
extern void recomp_006FD8(Genesis *g);
extern void recomp_006FDE(Genesis *g);
extern void recomp_006FE2(Genesis *g);
extern void recomp_006FE6(Genesis *g);
extern void recomp_006FEA(Genesis *g);
extern void recomp_006FF6(Genesis *g);
extern void recomp_006FFE(Genesis *g);
extern void recomp_00701E(Genesis *g);
extern void recomp_007022(Genesis *g);
extern void recomp_007028(Genesis *g);
extern void recomp_00704A(Genesis *g);
extern void recomp_00708E(Genesis *g);
extern void recomp_007096(Genesis *g);
extern void recomp_0070A0(Genesis *g);
extern void recomp_0070A6(Genesis *g);
extern void recomp_0070AA(Genesis *g);
extern void recomp_0070AE(Genesis *g);
extern void recomp_0070B2(Genesis *g);
extern void recomp_0070BE(Genesis *g);
extern void recomp_0070C6(Genesis *g);
extern void recomp_0070CC(Genesis *g);
extern void recomp_0070D0(Genesis *g);
extern void recomp_0070D4(Genesis *g);
extern void recomp_0070D8(Genesis *g);
extern void recomp_0070E4(Genesis *g);
extern void recomp_0070EC(Genesis *g);
extern void recomp_00710C(Genesis *g);
extern void recomp_007110(Genesis *g);
extern void recomp_00713A(Genesis *g);
extern void recomp_007146(Genesis *g);
extern void recomp_00714E(Genesis *g);
extern void recomp_007154(Genesis *g);
extern void recomp_00715C(Genesis *g);
extern void recomp_007162(Genesis *g);
extern void recomp_007168(Genesis *g);
extern void recomp_00716A(Genesis *g);
extern void recomp_007184(Genesis *g);
extern void recomp_007194(Genesis *g);
extern void recomp_00719C(Genesis *g);
extern void recomp_0071A4(Genesis *g);
extern void recomp_0071AC(Genesis *g);
extern void recomp_0071B4(Genesis *g);
extern void recomp_0071BA(Genesis *g);
extern void recomp_0071BE(Genesis *g);
extern void recomp_0071C0(Genesis *g);
extern void recomp_0071CA(Genesis *g);
extern void recomp_0071CE(Genesis *g);
extern void recomp_0071D0(Genesis *g);
extern void recomp_0071D4(Genesis *g);
extern void recomp_0071E4(Genesis *g);
extern void recomp_0071FA(Genesis *g);
extern void recomp_0071FC(Genesis *g);
extern void recomp_007204(Genesis *g);
extern void recomp_007208(Genesis *g);
extern void recomp_00720C(Genesis *g);
extern void recomp_007214(Genesis *g);
extern void recomp_007218(Genesis *g);
extern void recomp_00721C(Genesis *g);
extern void recomp_007224(Genesis *g);
extern void recomp_007228(Genesis *g);
extern void recomp_00722C(Genesis *g);
extern void recomp_007234(Genesis *g);
extern void recomp_007238(Genesis *g);
extern void recomp_007244(Genesis *g);
extern void recomp_007248(Genesis *g);
extern void recomp_007258(Genesis *g);
extern void recomp_00726A(Genesis *g);
extern void recomp_007270(Genesis *g);
extern void recomp_007280(Genesis *g);
extern void recomp_007282(Genesis *g);
extern void recomp_007292(Genesis *g);
extern void recomp_0072A4(Genesis *g);
extern void recomp_0072AA(Genesis *g);
extern void recomp_0072BA(Genesis *g);
extern void recomp_0072BC(Genesis *g);
extern void recomp_0072CE(Genesis *g);
extern void recomp_0072D2(Genesis *g);
extern void recomp_0072D4(Genesis *g);
extern void recomp_0072DC(Genesis *g);
extern void recomp_0072E0(Genesis *g);
extern void recomp_0072E4(Genesis *g);
extern void recomp_0072EE(Genesis *g);
extern void recomp_0072F2(Genesis *g);
extern void recomp_0072F8(Genesis *g);
extern void recomp_0072FC(Genesis *g);
extern void recomp_0072FE(Genesis *g);
extern void recomp_007306(Genesis *g);
extern void recomp_007318(Genesis *g);
extern void recomp_00731C(Genesis *g);
extern void recomp_00731E(Genesis *g);
extern void recomp_007328(Genesis *g);
extern void recomp_00733A(Genesis *g);
extern void recomp_007344(Genesis *g);
extern void recomp_007352(Genesis *g);
extern void recomp_007356(Genesis *g);
extern void recomp_007358(Genesis *g);
extern void recomp_007360(Genesis *g);
extern void recomp_007364(Genesis *g);
extern void recomp_007368(Genesis *g);
extern void recomp_007372(Genesis *g);
extern void recomp_007376(Genesis *g);
extern void recomp_00737C(Genesis *g);
extern void recomp_007380(Genesis *g);
extern void recomp_007382(Genesis *g);
extern void recomp_00738A(Genesis *g);
extern void recomp_00739A(Genesis *g);
extern void recomp_0073A4(Genesis *g);
extern void recomp_0073B2(Genesis *g);
extern void recomp_0073B6(Genesis *g);
extern void recomp_0073B8(Genesis *g);
extern void recomp_0073C4(Genesis *g);
extern void recomp_0073D8(Genesis *g);
extern void recomp_0073DE(Genesis *g);
extern void recomp_0073E8(Genesis *g);
extern void recomp_0073EE(Genesis *g);
extern void recomp_0073F2(Genesis *g);
extern void recomp_0073F6(Genesis *g);
extern void recomp_0073FA(Genesis *g);
extern void recomp_00740E(Genesis *g);
extern void recomp_007414(Genesis *g);
extern void recomp_00741E(Genesis *g);
extern void recomp_007424(Genesis *g);
extern void recomp_007428(Genesis *g);
extern void recomp_00742C(Genesis *g);
extern void recomp_007430(Genesis *g);
extern void recomp_007442(Genesis *g);
extern void recomp_007446(Genesis *g);
extern void recomp_007448(Genesis *g);
extern void recomp_00745E(Genesis *g);
extern void recomp_007468(Genesis *g);
extern void recomp_007474(Genesis *g);
extern void recomp_007478(Genesis *g);
extern void recomp_00747C(Genesis *g);
extern void recomp_007488(Genesis *g);
extern void recomp_00748C(Genesis *g);
extern void recomp_00748E(Genesis *g);
extern void recomp_00749E(Genesis *g);
extern void recomp_0074A2(Genesis *g);
extern void recomp_0074A8(Genesis *g);
extern void recomp_0074AA(Genesis *g);
extern void recomp_0074C0(Genesis *g);
extern void recomp_0074CA(Genesis *g);
extern void recomp_0074D4(Genesis *g);
extern void recomp_0074DC(Genesis *g);
extern void recomp_0074F6(Genesis *g);
extern void recomp_0074FE(Genesis *g);
extern void recomp_00751C(Genesis *g);
extern void recomp_00752C(Genesis *g);
extern void recomp_007530(Genesis *g);
extern void recomp_007532(Genesis *g);
extern void recomp_00753A(Genesis *g);
extern void recomp_007552(Genesis *g);
extern void recomp_00755C(Genesis *g);
extern void recomp_007562(Genesis *g);
extern void recomp_007566(Genesis *g);
extern void recomp_007570(Genesis *g);
extern void recomp_007576(Genesis *g);
extern void recomp_00757A(Genesis *g);
extern void recomp_007584(Genesis *g);
extern void recomp_00758A(Genesis *g);
extern void recomp_00758E(Genesis *g);
extern void recomp_007598(Genesis *g);
extern void recomp_00759E(Genesis *g);
extern void recomp_0075A0(Genesis *g);
extern void recomp_0075AE(Genesis *g);
extern void recomp_0075BA(Genesis *g);
extern void recomp_0075CC(Genesis *g);
extern void recomp_0075DE(Genesis *g);
extern void recomp_0075F0(Genesis *g);
extern void recomp_0075F4(Genesis *g);
extern void recomp_0075FA(Genesis *g);
extern void recomp_007600(Genesis *g);
extern void recomp_00760C(Genesis *g);
extern void recomp_00761E(Genesis *g);
extern void recomp_007632(Genesis *g);
extern void recomp_007644(Genesis *g);
extern void recomp_007648(Genesis *g);
extern void recomp_00764E(Genesis *g);
extern void recomp_007654(Genesis *g);
extern void recomp_007660(Genesis *g);
extern void recomp_007672(Genesis *g);
extern void recomp_007684(Genesis *g);
extern void recomp_007696(Genesis *g);
extern void recomp_00769A(Genesis *g);
extern void recomp_0076A0(Genesis *g);
extern void recomp_0076A6(Genesis *g);
extern void recomp_0076B2(Genesis *g);
extern void recomp_0076C4(Genesis *g);
extern void recomp_0076D8(Genesis *g);
extern void recomp_0076EA(Genesis *g);
extern void recomp_0076EE(Genesis *g);
extern void recomp_0076F4(Genesis *g);
extern void recomp_007706(Genesis *g);
extern void recomp_00771A(Genesis *g);
extern void recomp_00774A(Genesis *g);
extern void recomp_007756(Genesis *g);
extern void recomp_00775C(Genesis *g);
extern void recomp_007768(Genesis *g);
extern void recomp_007776(Genesis *g);
extern void recomp_0077A0(Genesis *g);
extern void recomp_0077AC(Genesis *g);
extern void recomp_0077B2(Genesis *g);
extern void recomp_0077C0(Genesis *g);
extern void recomp_0077CE(Genesis *g);
extern void recomp_0077D0(Genesis *g);
extern void recomp_007826(Genesis *g);
extern void recomp_007B6E(Genesis *g);
extern void recomp_007B7A(Genesis *g);
extern void recomp_007B92(Genesis *g);
extern void recomp_007B98(Genesis *g);
extern void recomp_007BAA(Genesis *g);
extern void recomp_007BB0(Genesis *g);
extern void recomp_007BBE(Genesis *g);
extern void recomp_007EC0(Genesis *g);
extern void recomp_007ECA(Genesis *g);
extern void recomp_007ED0(Genesis *g);
extern void recomp_007ED8(Genesis *g);
extern void recomp_007EE0(Genesis *g);
extern void recomp_007EE6(Genesis *g);
extern void recomp_007EEC(Genesis *g);
extern void recomp_007EF2(Genesis *g);
extern void recomp_007EF8(Genesis *g);
extern void recomp_007F00(Genesis *g);
extern void recomp_007F08(Genesis *g);
extern void recomp_007F10(Genesis *g);
extern void recomp_007F16(Genesis *g);
extern void recomp_007F1C(Genesis *g);
extern void recomp_007F22(Genesis *g);
extern void recomp_007F28(Genesis *g);
extern void recomp_007F30(Genesis *g);
extern void recomp_007F36(Genesis *g);
extern void recomp_007F3A(Genesis *g);
extern void recomp_007F3E(Genesis *g);
extern void recomp_007F46(Genesis *g);
extern void recomp_007F4C(Genesis *g);
extern void recomp_007F52(Genesis *g);
extern void recomp_007F58(Genesis *g);
extern void recomp_007F72(Genesis *g);
extern void recomp_007F76(Genesis *g);
extern void recomp_007F78(Genesis *g);
extern void recomp_007F7E(Genesis *g);
extern void recomp_007FBE(Genesis *g);
extern void recomp_00801E(Genesis *g);
extern void recomp_00804C(Genesis *g);
extern void recomp_00807E(Genesis *g);
extern void recomp_0080A4(Genesis *g);
extern void recomp_0080B0(Genesis *g);
extern void recomp_0080B2(Genesis *g);
extern void recomp_0080B8(Genesis *g);
extern void recomp_0080BC(Genesis *g);
extern void recomp_0080BE(Genesis *g);
extern void recomp_0080C8(Genesis *g);
extern void recomp_008128(Genesis *g);
extern void recomp_00812E(Genesis *g);
extern void recomp_008134(Genesis *g);
extern void recomp_00813C(Genesis *g);
extern void recomp_008142(Genesis *g);
extern void recomp_008148(Genesis *g);
extern void recomp_008158(Genesis *g);
extern void recomp_008166(Genesis *g);
extern void recomp_008172(Genesis *g);
extern void recomp_008176(Genesis *g);
extern void recomp_00817C(Genesis *g);
extern void recomp_008182(Genesis *g);
extern void recomp_008186(Genesis *g);
extern void recomp_008188(Genesis *g);
extern void recomp_00818C(Genesis *g);
extern void recomp_008192(Genesis *g);
extern void recomp_00819C(Genesis *g);
extern void recomp_0081AC(Genesis *g);
extern void recomp_0081B4(Genesis *g);
extern void recomp_0081C2(Genesis *g);
extern void recomp_0081CA(Genesis *g);
extern void recomp_0081F6(Genesis *g);
extern void recomp_008210(Genesis *g);
extern void recomp_00826A(Genesis *g);
extern void recomp_00826E(Genesis *g);
extern void recomp_008272(Genesis *g);
extern void recomp_008290(Genesis *g);
extern void recomp_0082A0(Genesis *g);
extern void recomp_0082A8(Genesis *g);
extern void recomp_0082B6(Genesis *g);
extern void recomp_0082BE(Genesis *g);
extern void recomp_0082D8(Genesis *g);
extern void recomp_008300(Genesis *g);
extern void recomp_008332(Genesis *g);
extern void recomp_008336(Genesis *g);
extern void recomp_00833A(Genesis *g);
extern void recomp_008350(Genesis *g);
extern void recomp_008352(Genesis *g);
extern void recomp_008392(Genesis *g);
extern void recomp_0083C6(Genesis *g);
extern void recomp_008492(Genesis *g);
extern void recomp_008598(Genesis *g);
extern void recomp_00859E(Genesis *g);
extern void recomp_0085A4(Genesis *g);
extern void recomp_0085A8(Genesis *g);
extern void recomp_0085AA(Genesis *g);
extern void recomp_0085B8(Genesis *g);
extern void recomp_0085CC(Genesis *g);
extern void recomp_0085D4(Genesis *g);
extern void recomp_0085EC(Genesis *g);
extern void recomp_0085F6(Genesis *g);
extern void recomp_008612(Genesis *g);
extern void recomp_00861A(Genesis *g);
extern void recomp_00861E(Genesis *g);
extern void recomp_008626(Genesis *g);
extern void recomp_00862C(Genesis *g);
extern void recomp_00863C(Genesis *g);
extern void recomp_008660(Genesis *g);
extern void recomp_00866A(Genesis *g);
extern void recomp_00868A(Genesis *g);
extern void recomp_00868C(Genesis *g);
extern void recomp_0086A4(Genesis *g);
extern void recomp_0086A8(Genesis *g);
extern void recomp_0086B0(Genesis *g);
extern void recomp_0086B2(Genesis *g);
extern void recomp_0086C8(Genesis *g);
extern void recomp_0086DE(Genesis *g);
extern void recomp_0086FE(Genesis *g);
extern void recomp_008730(Genesis *g);
extern void recomp_008734(Genesis *g);
extern void recomp_008738(Genesis *g);
extern void recomp_008766(Genesis *g);
extern void recomp_00878A(Genesis *g);
extern void recomp_008794(Genesis *g);
extern void recomp_0087B4(Genesis *g);
extern void recomp_0087BC(Genesis *g);
extern void recomp_0087D2(Genesis *g);
extern void recomp_0087D4(Genesis *g);
extern void recomp_0087DC(Genesis *g);
extern void recomp_0087E8(Genesis *g);
extern void recomp_008814(Genesis *g);
extern void recomp_008816(Genesis *g);
extern void recomp_008A10(Genesis *g);
extern void recomp_008A12(Genesis *g);
extern void recomp_008A20(Genesis *g);
extern void recomp_008A22(Genesis *g);
extern void recomp_008A2A(Genesis *g);
extern void recomp_008A34(Genesis *g);
extern void recomp_008A3A(Genesis *g);
extern void recomp_008A42(Genesis *g);
extern void recomp_008A44(Genesis *g);
extern void recomp_008A46(Genesis *g);
extern void recomp_008A4E(Genesis *g);
extern void recomp_008A50(Genesis *g);
extern void recomp_008A54(Genesis *g);
extern void recomp_008A9C(Genesis *g);
extern void recomp_008A9E(Genesis *g);
extern void recomp_008AA4(Genesis *g);
extern void recomp_008AAA(Genesis *g);
extern void recomp_008AB0(Genesis *g);
extern void recomp_008AC2(Genesis *g);
extern void recomp_008AC8(Genesis *g);
extern void recomp_008AD4(Genesis *g);
extern void recomp_008ADA(Genesis *g);
extern void recomp_008AE4(Genesis *g);
extern void recomp_008AEC(Genesis *g);
extern void recomp_008AEE(Genesis *g);
extern void recomp_008AF4(Genesis *g);
extern void recomp_008AFA(Genesis *g);
extern void recomp_008B00(Genesis *g);
extern void recomp_008B18(Genesis *g);
extern void recomp_008B20(Genesis *g);
extern void recomp_008B26(Genesis *g);
extern void recomp_008B2C(Genesis *g);
extern void recomp_008B2E(Genesis *g);
extern void recomp_008B3E(Genesis *g);
extern void recomp_008B48(Genesis *g);
extern void recomp_008B4C(Genesis *g);
extern void recomp_008B54(Genesis *g);
extern void recomp_008B58(Genesis *g);
extern void recomp_008B5E(Genesis *g);
extern void recomp_008B86(Genesis *g);
extern void recomp_008B8E(Genesis *g);
extern void recomp_008B9E(Genesis *g);
extern void recomp_008BA0(Genesis *g);
extern void recomp_008BA8(Genesis *g);
extern void recomp_008BAE(Genesis *g);
extern void recomp_008BC8(Genesis *g);
extern void recomp_008BD4(Genesis *g);
extern void recomp_008BE0(Genesis *g);
extern void recomp_008BEC(Genesis *g);
extern void recomp_008BF4(Genesis *g);
extern void recomp_008BFA(Genesis *g);
extern void recomp_008C0C(Genesis *g);
extern void recomp_008C12(Genesis *g);
extern void recomp_008C18(Genesis *g);
extern void recomp_008C1E(Genesis *g);
extern void recomp_008C30(Genesis *g);
extern void recomp_008C36(Genesis *g);
extern void recomp_008C40(Genesis *g);
extern void recomp_008C46(Genesis *g);
extern void recomp_008C48(Genesis *g);
extern void recomp_008C4E(Genesis *g);
extern void recomp_008C50(Genesis *g);
extern void recomp_008C56(Genesis *g);
extern void recomp_008C5C(Genesis *g);
extern void recomp_008C5E(Genesis *g);
extern void recomp_008C66(Genesis *g);
extern void recomp_008C6C(Genesis *g);
extern void recomp_008C72(Genesis *g);
extern void recomp_008C82(Genesis *g);
extern void recomp_008C84(Genesis *g);
extern void recomp_008C8A(Genesis *g);
extern void recomp_008C9A(Genesis *g);
extern void recomp_008CA0(Genesis *g);
extern void recomp_008CA6(Genesis *g);
extern void recomp_008CC6(Genesis *g);
extern void recomp_008CD8(Genesis *g);
extern void recomp_008CE4(Genesis *g);
extern void recomp_008CF0(Genesis *g);
extern void recomp_008CF6(Genesis *g);
extern void recomp_008CFC(Genesis *g);
extern void recomp_008D04(Genesis *g);
extern void recomp_008D0C(Genesis *g);
extern void recomp_008D12(Genesis *g);
extern void recomp_008D14(Genesis *g);
extern void recomp_008D1A(Genesis *g);
extern void recomp_008D26(Genesis *g);
extern void recomp_008D38(Genesis *g);
extern void recomp_008D42(Genesis *g);
extern void recomp_008D48(Genesis *g);
extern void recomp_008D4E(Genesis *g);
extern void recomp_008D5C(Genesis *g);
extern void recomp_008D6E(Genesis *g);
extern void recomp_008D78(Genesis *g);
extern void recomp_008DF0(Genesis *g);
extern void recomp_008E1A(Genesis *g);
extern void recomp_008E22(Genesis *g);
extern void recomp_008E28(Genesis *g);
extern void recomp_008E2E(Genesis *g);
extern void recomp_008E34(Genesis *g);
extern void recomp_008E3A(Genesis *g);
extern void recomp_008E40(Genesis *g);
extern void recomp_008E46(Genesis *g);
extern void recomp_008E50(Genesis *g);
extern void recomp_008E72(Genesis *g);
extern void recomp_008E80(Genesis *g);
extern void recomp_008E92(Genesis *g);
extern void recomp_008E98(Genesis *g);
extern void recomp_008E9E(Genesis *g);
extern void recomp_008EA4(Genesis *g);
extern void recomp_008EAA(Genesis *g);
extern void recomp_008EAE(Genesis *g);
extern void recomp_008EBE(Genesis *g);
extern void recomp_008EC2(Genesis *g);
extern void recomp_008ECE(Genesis *g);
extern void recomp_008EE6(Genesis *g);
extern void recomp_008EFE(Genesis *g);
extern void recomp_008F0A(Genesis *g);
extern void recomp_008F1A(Genesis *g);
extern void recomp_008F58(Genesis *g);
extern void recomp_008F62(Genesis *g);
extern void recomp_008F6C(Genesis *g);
extern void recomp_008F72(Genesis *g);
extern void recomp_008F74(Genesis *g);
extern void recomp_008F82(Genesis *g);
extern void recomp_008F84(Genesis *g);
extern void recomp_008F8A(Genesis *g);
extern void recomp_008F96(Genesis *g);
extern void recomp_008F9A(Genesis *g);
extern void recomp_008F9C(Genesis *g);
extern void recomp_008FA2(Genesis *g);
extern void recomp_008FB4(Genesis *g);
extern void recomp_008FBE(Genesis *g);
extern void recomp_008FC8(Genesis *g);
extern void recomp_008FD0(Genesis *g);
extern void recomp_009000(Genesis *g);
extern void recomp_009008(Genesis *g);
extern void recomp_009038(Genesis *g);
extern void recomp_009044(Genesis *g);
extern void recomp_009046(Genesis *g);
extern void recomp_00904A(Genesis *g);
extern void recomp_009050(Genesis *g);
extern void recomp_009056(Genesis *g);
extern void recomp_00905A(Genesis *g);
extern void recomp_00905C(Genesis *g);
extern void recomp_009060(Genesis *g);
extern void recomp_009068(Genesis *g);
extern void recomp_009070(Genesis *g);
extern void recomp_009078(Genesis *g);
extern void recomp_009080(Genesis *g);
extern void recomp_00908A(Genesis *g);
extern void recomp_00908C(Genesis *g);
extern void recomp_009090(Genesis *g);
extern void recomp_009096(Genesis *g);
extern void recomp_00909C(Genesis *g);
extern void recomp_0090A2(Genesis *g);
extern void recomp_0090A8(Genesis *g);
extern void recomp_0090AE(Genesis *g);
extern void recomp_0090B2(Genesis *g);
extern void recomp_0090B4(Genesis *g);
extern void recomp_0090D6(Genesis *g);
extern void recomp_0090DE(Genesis *g);
extern void recomp_0090E8(Genesis *g);
extern void recomp_0090F2(Genesis *g);
extern void recomp_0090F8(Genesis *g);
extern void recomp_009102(Genesis *g);
extern void recomp_00910C(Genesis *g);
extern void recomp_00911E(Genesis *g);
extern void recomp_009126(Genesis *g);
extern void recomp_00912C(Genesis *g);
extern void recomp_009134(Genesis *g);
extern void recomp_009136(Genesis *g);
extern void recomp_00913A(Genesis *g);
extern void recomp_009142(Genesis *g);
extern void recomp_009164(Genesis *g);
extern void recomp_00916E(Genesis *g);
extern void recomp_00917E(Genesis *g);
extern void recomp_00918A(Genesis *g);
extern void recomp_009190(Genesis *g);
extern void recomp_00919E(Genesis *g);
extern void recomp_0091A2(Genesis *g);
extern void recomp_0091A8(Genesis *g);
extern void recomp_0091AE(Genesis *g);
extern void recomp_0091C0(Genesis *g);
extern void recomp_0091C6(Genesis *g);
extern void recomp_0091CC(Genesis *g);
extern void recomp_0091DA(Genesis *g);
extern void recomp_0091DE(Genesis *g);
extern void recomp_0091E6(Genesis *g);
extern void recomp_0091EE(Genesis *g);
extern void recomp_009202(Genesis *g);
extern void recomp_009206(Genesis *g);
extern void recomp_00920A(Genesis *g);
extern void recomp_009212(Genesis *g);
extern void recomp_009218(Genesis *g);
extern void recomp_009228(Genesis *g);
extern void recomp_00922C(Genesis *g);
extern void recomp_00922E(Genesis *g);
extern void recomp_009238(Genesis *g);
extern void recomp_00923E(Genesis *g);
extern void recomp_009246(Genesis *g);
extern void recomp_00924A(Genesis *g);
extern void recomp_009264(Genesis *g);
extern void recomp_009268(Genesis *g);
extern void recomp_00926C(Genesis *g);
extern void recomp_00926E(Genesis *g);
extern void recomp_009338(Genesis *g);
extern void recomp_00933E(Genesis *g);
extern void recomp_009344(Genesis *g);
extern void recomp_00934A(Genesis *g);
extern void recomp_009350(Genesis *g);
extern void recomp_009356(Genesis *g);
extern void recomp_00935C(Genesis *g);
extern void recomp_00938C(Genesis *g);
extern void recomp_009392(Genesis *g);
extern void recomp_00939A(Genesis *g);
extern void recomp_00939E(Genesis *g);
extern void recomp_0093A0(Genesis *g);
extern void recomp_0093C8(Genesis *g);
extern void recomp_0093EC(Genesis *g);
extern void recomp_0093F2(Genesis *g);
extern void recomp_0093FC(Genesis *g);
extern void recomp_00940A(Genesis *g);
extern void recomp_009414(Genesis *g);
extern void recomp_009418(Genesis *g);
extern void recomp_009440(Genesis *g);
extern void recomp_009470(Genesis *g);
extern void recomp_009472(Genesis *g);
extern void recomp_009480(Genesis *g);
extern void recomp_00948C(Genesis *g);
extern void recomp_009494(Genesis *g);
extern void recomp_00949C(Genesis *g);
extern void recomp_0094B2(Genesis *g);
extern void recomp_0094B4(Genesis *g);
extern void recomp_0094D6(Genesis *g);
extern void recomp_0094DC(Genesis *g);
extern void recomp_0094E0(Genesis *g);
extern void recomp_0094E6(Genesis *g);
extern void recomp_0094EC(Genesis *g);
extern void recomp_0094F8(Genesis *g);
extern void recomp_009502(Genesis *g);
extern void recomp_009508(Genesis *g);
extern void recomp_009516(Genesis *g);
extern void recomp_00951C(Genesis *g);
extern void recomp_009538(Genesis *g);
extern void recomp_00953E(Genesis *g);
extern void recomp_009568(Genesis *g);
extern void recomp_00956A(Genesis *g);
extern void recomp_00957E(Genesis *g);
extern void recomp_009586(Genesis *g);
extern void recomp_00958C(Genesis *g);
extern void recomp_009592(Genesis *g);
extern void recomp_00959A(Genesis *g);
extern void recomp_0095A2(Genesis *g);
extern void recomp_0095A6(Genesis *g);
extern void recomp_0095AA(Genesis *g);
extern void recomp_0095D6(Genesis *g);
extern void recomp_009600(Genesis *g);
extern void recomp_009614(Genesis *g);
extern void recomp_00963E(Genesis *g);
extern void recomp_009644(Genesis *g);
extern void recomp_009648(Genesis *g);
extern void recomp_00964E(Genesis *g);
extern void recomp_009656(Genesis *g);
extern void recomp_00965A(Genesis *g);
extern void recomp_009666(Genesis *g);
extern void recomp_00966A(Genesis *g);
extern void recomp_009670(Genesis *g);
extern void recomp_009678(Genesis *g);
extern void recomp_009680(Genesis *g);
extern void recomp_009686(Genesis *g);
extern void recomp_009688(Genesis *g);
extern void recomp_009690(Genesis *g);
extern void recomp_009698(Genesis *g);
extern void recomp_0096A6(Genesis *g);
extern void recomp_0096AE(Genesis *g);
extern void recomp_0096BC(Genesis *g);
extern void recomp_0096C2(Genesis *g);
extern void recomp_0096D4(Genesis *g);
extern void recomp_0096DA(Genesis *g);
extern void recomp_0096DC(Genesis *g);
extern void recomp_0096DE(Genesis *g);
extern void recomp_0096E6(Genesis *g);
extern void recomp_0096EC(Genesis *g);
extern void recomp_0096F2(Genesis *g);
extern void recomp_0096F8(Genesis *g);
extern void recomp_0096FA(Genesis *g);
extern void recomp_009702(Genesis *g);
extern void recomp_009706(Genesis *g);
extern void recomp_009718(Genesis *g);
extern void recomp_00971A(Genesis *g);
extern void recomp_009728(Genesis *g);
extern void recomp_009732(Genesis *g);
extern void recomp_009734(Genesis *g);
extern void recomp_009742(Genesis *g);
extern void recomp_00974C(Genesis *g);
extern void recomp_00974E(Genesis *g);
extern void recomp_009766(Genesis *g);
extern void recomp_00976C(Genesis *g);
extern void recomp_009774(Genesis *g);
extern void recomp_009784(Genesis *g);
extern void recomp_009790(Genesis *g);
extern void recomp_009796(Genesis *g);
extern void recomp_009798(Genesis *g);
extern void recomp_00979C(Genesis *g);
extern void recomp_0097A6(Genesis *g);
extern void recomp_0097AC(Genesis *g);
extern void recomp_0097B2(Genesis *g);
extern void recomp_0097B4(Genesis *g);
extern void recomp_0097B8(Genesis *g);
extern void recomp_0097BE(Genesis *g);
extern void recomp_0097C6(Genesis *g);
extern void recomp_0097C8(Genesis *g);
extern void recomp_0097D6(Genesis *g);
extern void recomp_0097D8(Genesis *g);
extern void recomp_0097DA(Genesis *g);
extern void recomp_0097F0(Genesis *g);
extern void recomp_0097F2(Genesis *g);
extern void recomp_00983C(Genesis *g);
extern void recomp_00995E(Genesis *g);
extern void recomp_0099AC(Genesis *g);
extern void recomp_0099AE(Genesis *g);
extern void recomp_0099B6(Genesis *g);
extern void recomp_0099CE(Genesis *g);
extern void recomp_0099EE(Genesis *g);
extern void recomp_0099F8(Genesis *g);
extern void recomp_0099FE(Genesis *g);
extern void recomp_009A0C(Genesis *g);
extern void recomp_009A12(Genesis *g);
extern void recomp_009A18(Genesis *g);
extern void recomp_009A1C(Genesis *g);
extern void recomp_009A22(Genesis *g);
extern void recomp_009A26(Genesis *g);
extern void recomp_009A2C(Genesis *g);
extern void recomp_009A30(Genesis *g);
extern void recomp_009A36(Genesis *g);
extern void recomp_009A3A(Genesis *g);
extern void recomp_009A46(Genesis *g);
extern void recomp_009A48(Genesis *g);
extern void recomp_009A50(Genesis *g);
extern void recomp_009A5C(Genesis *g);
extern void recomp_009A64(Genesis *g);
extern void recomp_009A6E(Genesis *g);
extern void recomp_009A7A(Genesis *g);
extern void recomp_009A82(Genesis *g);
extern void recomp_009A90(Genesis *g);
extern void recomp_009A9E(Genesis *g);
extern void recomp_009AAE(Genesis *g);
extern void recomp_009AB0(Genesis *g);
extern void recomp_009AC2(Genesis *g);
extern void recomp_009ACA(Genesis *g);
extern void recomp_009ACE(Genesis *g);
extern void recomp_009B0C(Genesis *g);
extern void recomp_009B0E(Genesis *g);
extern void recomp_009B18(Genesis *g);
extern void recomp_009B38(Genesis *g);
extern void recomp_009B40(Genesis *g);
extern void recomp_009B44(Genesis *g);
extern void recomp_009B4C(Genesis *g);
extern void recomp_009B54(Genesis *g);
extern void recomp_009B58(Genesis *g);
extern void recomp_009B5C(Genesis *g);
extern void recomp_009B60(Genesis *g);
extern void recomp_009B64(Genesis *g);
extern void recomp_009B6E(Genesis *g);
extern void recomp_009B7E(Genesis *g);
extern void recomp_009B80(Genesis *g);
extern void recomp_009B9C(Genesis *g);
extern void recomp_009BAC(Genesis *g);
extern void recomp_009BB4(Genesis *g);
extern void recomp_009BB8(Genesis *g);
extern void recomp_009BBC(Genesis *g);
extern void recomp_009BC0(Genesis *g);
extern void recomp_009BC8(Genesis *g);
extern void recomp_009BCE(Genesis *g);
extern void recomp_009BDC(Genesis *g);
extern void recomp_009BDE(Genesis *g);
extern void recomp_009C04(Genesis *g);
extern void recomp_009C08(Genesis *g);
extern void recomp_009C10(Genesis *g);
extern void recomp_009C26(Genesis *g);
extern void recomp_009C2E(Genesis *g);
extern void recomp_009C48(Genesis *g);
extern void recomp_009C6C(Genesis *g);
extern void recomp_009C70(Genesis *g);
extern void recomp_009C76(Genesis *g);
extern void recomp_009CCC(Genesis *g);
extern void recomp_009CDA(Genesis *g);
extern void recomp_009CE2(Genesis *g);
extern void recomp_009CE8(Genesis *g);
extern void recomp_009CEA(Genesis *g);
extern void recomp_009CEC(Genesis *g);
extern void recomp_009CFC(Genesis *g);
extern void recomp_009D12(Genesis *g);
extern void recomp_009D18(Genesis *g);
extern void recomp_009D1E(Genesis *g);
extern void recomp_009D24(Genesis *g);
extern void recomp_009D2A(Genesis *g);
extern void recomp_009D30(Genesis *g);
extern void recomp_009D36(Genesis *g);
extern void recomp_009D3A(Genesis *g);
extern void recomp_009D66(Genesis *g);
extern void recomp_009D7E(Genesis *g);
extern void recomp_009D8A(Genesis *g);
extern void recomp_009D92(Genesis *g);
extern void recomp_009DA8(Genesis *g);
extern void recomp_009DBA(Genesis *g);
extern void recomp_009DCC(Genesis *g);
extern void recomp_009DDE(Genesis *g);
extern void recomp_009DFA(Genesis *g);
extern void recomp_009E00(Genesis *g);
extern void recomp_009E06(Genesis *g);
extern void recomp_009E0C(Genesis *g);
extern void recomp_009E16(Genesis *g);
extern void recomp_009E18(Genesis *g);
extern void recomp_009E26(Genesis *g);
extern void recomp_009E2C(Genesis *g);
extern void recomp_009E38(Genesis *g);
extern void recomp_009E44(Genesis *g);
extern void recomp_009E56(Genesis *g);
extern void recomp_009E5C(Genesis *g);
extern void recomp_009E64(Genesis *g);
extern void recomp_009E74(Genesis *g);
extern void recomp_009E78(Genesis *g);
extern void recomp_009E7A(Genesis *g);
extern void recomp_009E80(Genesis *g);
extern void recomp_009E92(Genesis *g);
extern void recomp_009ED6(Genesis *g);
extern void recomp_009EE6(Genesis *g);
extern void recomp_00A0E2(Genesis *g);
extern void recomp_00A254(Genesis *g);
extern void recomp_00A25A(Genesis *g);
extern void recomp_00A260(Genesis *g);
extern void recomp_00A266(Genesis *g);
extern void recomp_00A28C(Genesis *g);
extern void recomp_00A296(Genesis *g);
extern void recomp_00A2A4(Genesis *g);
extern void recomp_00A2AA(Genesis *g);
extern void recomp_00A2B0(Genesis *g);
extern void recomp_00A2B6(Genesis *g);
extern void recomp_00A2C0(Genesis *g);
extern void recomp_00A2C2(Genesis *g);
extern void recomp_00A2C6(Genesis *g);
extern void recomp_00A348(Genesis *g);
extern void recomp_00A356(Genesis *g);
extern void recomp_00A360(Genesis *g);
extern void recomp_00A366(Genesis *g);
extern void recomp_00A36E(Genesis *g);
extern void recomp_00A376(Genesis *g);
extern void recomp_00A37C(Genesis *g);
extern void recomp_00A384(Genesis *g);
extern void recomp_00A38E(Genesis *g);
extern void recomp_00A390(Genesis *g);
extern void recomp_00A398(Genesis *g);
extern void recomp_00A3A2(Genesis *g);
extern void recomp_00A3A6(Genesis *g);
extern void recomp_00A3D0(Genesis *g);
extern void recomp_00A52A(Genesis *g);
extern void recomp_00A53C(Genesis *g);
extern void recomp_00A556(Genesis *g);
extern void recomp_00A566(Genesis *g);
extern void recomp_00A7BC(Genesis *g);
extern void recomp_00A7C4(Genesis *g);
extern void recomp_00A7CA(Genesis *g);
extern void recomp_00A7D0(Genesis *g);
extern void recomp_00A7D8(Genesis *g);
extern void recomp_00A7E0(Genesis *g);
extern void recomp_00A7E4(Genesis *g);
extern void recomp_00A7F2(Genesis *g);
extern void recomp_00A7F6(Genesis *g);
extern void recomp_00A80A(Genesis *g);
extern void recomp_00A80E(Genesis *g);
extern void recomp_00A812(Genesis *g);
extern void recomp_00A814(Genesis *g);
extern void recomp_00A81A(Genesis *g);
extern void recomp_00A824(Genesis *g);
extern void recomp_00A826(Genesis *g);
extern void recomp_00A834(Genesis *g);
extern void recomp_00A83A(Genesis *g);
extern void recomp_00A842(Genesis *g);
extern void recomp_00A850(Genesis *g);
extern void recomp_00A860(Genesis *g);
extern void recomp_00A86E(Genesis *g);
extern void recomp_00A87E(Genesis *g);
extern void recomp_00A880(Genesis *g);
extern void recomp_00A89A(Genesis *g);
extern void recomp_00A8A4(Genesis *g);
extern void recomp_00A8B4(Genesis *g);
extern void recomp_00A8B8(Genesis *g);
extern void recomp_00A8C2(Genesis *g);
extern void recomp_00A8C8(Genesis *g);
extern void recomp_00A8D4(Genesis *g);
extern void recomp_00A8DE(Genesis *g);
extern void recomp_00A8E4(Genesis *g);
extern void recomp_00A8F6(Genesis *g);
extern void recomp_00A908(Genesis *g);
extern void recomp_00A90A(Genesis *g);
extern void recomp_00A91C(Genesis *g);
extern void recomp_00A92E(Genesis *g);
extern void recomp_00A930(Genesis *g);
extern void recomp_00A936(Genesis *g);
extern void recomp_00A93C(Genesis *g);
extern void recomp_00A93E(Genesis *g);
extern void recomp_00A942(Genesis *g);
extern void recomp_00A948(Genesis *g);
extern void recomp_00A950(Genesis *g);
extern void recomp_00A952(Genesis *g);
extern void recomp_00A958(Genesis *g);
extern void recomp_00A95C(Genesis *g);
extern void recomp_00A972(Genesis *g);
extern void recomp_00A98E(Genesis *g);
extern void recomp_00A998(Genesis *g);
extern void recomp_00A99A(Genesis *g);
extern void recomp_00A9AA(Genesis *g);
extern void recomp_00A9B8(Genesis *g);
extern void recomp_00A9C8(Genesis *g);
extern void recomp_00A9CA(Genesis *g);
extern void recomp_00A9E2(Genesis *g);
extern void recomp_00AA06(Genesis *g);
extern void recomp_00AA0A(Genesis *g);
extern void recomp_00AA1E(Genesis *g);
extern void recomp_00AA22(Genesis *g);
extern void recomp_00AA3C(Genesis *g);
extern void recomp_00AA40(Genesis *g);
extern void recomp_00AA48(Genesis *g);
extern void recomp_00AA50(Genesis *g);
extern void recomp_00AA8E(Genesis *g);
extern void recomp_00AAAE(Genesis *g);
extern void recomp_00AABE(Genesis *g);
extern void recomp_00AAD0(Genesis *g);
extern void recomp_00AAD6(Genesis *g);
extern void recomp_00AAD8(Genesis *g);
extern void recomp_00AADC(Genesis *g);
extern void recomp_00AB06(Genesis *g);
extern void recomp_00AB0A(Genesis *g);
extern void recomp_00AB12(Genesis *g);
extern void recomp_00AB44(Genesis *g);
extern void recomp_00AB48(Genesis *g);
extern void recomp_00AB50(Genesis *g);
extern void recomp_00AB56(Genesis *g);
extern void recomp_00AB5A(Genesis *g);
extern void recomp_00AB7A(Genesis *g);
extern void recomp_00AB8E(Genesis *g);
extern void recomp_00AB98(Genesis *g);
extern void recomp_00ABA4(Genesis *g);
extern void recomp_00ABCC(Genesis *g);
extern void recomp_00ABCE(Genesis *g);
extern void recomp_00ABD4(Genesis *g);
extern void recomp_00ABDC(Genesis *g);
extern void recomp_00ABDE(Genesis *g);
extern void recomp_00ABE2(Genesis *g);
extern void recomp_00ABE4(Genesis *g);
extern void recomp_00ABEC(Genesis *g);
extern void recomp_00ABEE(Genesis *g);
extern void recomp_00ABF0(Genesis *g);
extern void recomp_00ABF4(Genesis *g);
extern void recomp_00ABF6(Genesis *g);
extern void recomp_00AC16(Genesis *g);
extern void recomp_00AC18(Genesis *g);
extern void recomp_00AC1C(Genesis *g);
extern void recomp_00AC1E(Genesis *g);
extern void recomp_00AC24(Genesis *g);
extern void recomp_00AC3A(Genesis *g);
extern void recomp_00AC3C(Genesis *g);
extern void recomp_00AC40(Genesis *g);
extern void recomp_00AC42(Genesis *g);
extern void recomp_00AC48(Genesis *g);
extern void recomp_00AC58(Genesis *g);
extern void recomp_00AC5A(Genesis *g);
extern void recomp_00AC5E(Genesis *g);
extern void recomp_00AC60(Genesis *g);
extern void recomp_00AC66(Genesis *g);
extern void recomp_00AC70(Genesis *g);
extern void recomp_00AC72(Genesis *g);
extern void recomp_00AC76(Genesis *g);
extern void recomp_00AC7C(Genesis *g);
extern void recomp_00AC7E(Genesis *g);
extern void recomp_00AC84(Genesis *g);
extern void recomp_00AC8A(Genesis *g);
extern void recomp_00ACA8(Genesis *g);
extern void recomp_00ACAA(Genesis *g);
extern void recomp_00ACAE(Genesis *g);
extern void recomp_00ACB0(Genesis *g);
extern void recomp_00ACC0(Genesis *g);
extern void recomp_00ACC2(Genesis *g);
extern void recomp_00ACC6(Genesis *g);
extern void recomp_00ACC8(Genesis *g);
extern void recomp_00ACD4(Genesis *g);
extern void recomp_00ACD6(Genesis *g);
extern void recomp_00ACDC(Genesis *g);
extern void recomp_00ACE0(Genesis *g);
extern void recomp_00ACE2(Genesis *g);
extern void recomp_00ACE8(Genesis *g);
extern void recomp_00ACEC(Genesis *g);
extern void recomp_00ACEE(Genesis *g);
extern void recomp_00ACFE(Genesis *g);
extern void recomp_00AD02(Genesis *g);
extern void recomp_00AD0A(Genesis *g);
extern void recomp_00AD10(Genesis *g);
extern void recomp_00AD1A(Genesis *g);
extern void recomp_00AD1C(Genesis *g);
extern void recomp_00AD22(Genesis *g);
extern void recomp_00AD26(Genesis *g);
extern void recomp_00AD28(Genesis *g);
extern void recomp_00AD34(Genesis *g);
extern void recomp_00AD38(Genesis *g);
extern void recomp_00AD3A(Genesis *g);
extern void recomp_00AD46(Genesis *g);
extern void recomp_00AD48(Genesis *g);
extern void recomp_00AD4C(Genesis *g);
extern void recomp_00AD4E(Genesis *g);
extern void recomp_00AD5A(Genesis *g);
extern void recomp_00AD5C(Genesis *g);
extern void recomp_00AD60(Genesis *g);
extern void recomp_00AD62(Genesis *g);
extern void recomp_00AD70(Genesis *g);
extern void recomp_00AD72(Genesis *g);
extern void recomp_00AD76(Genesis *g);
extern void recomp_00AD78(Genesis *g);
extern void recomp_00AD9A(Genesis *g);
extern void recomp_00AD9C(Genesis *g);
extern void recomp_00ADC2(Genesis *g);
extern void recomp_00ADCC(Genesis *g);
extern void recomp_00ADDA(Genesis *g);
extern void recomp_00ADDE(Genesis *g);
extern void recomp_00ADE8(Genesis *g);
extern void recomp_00ADF2(Genesis *g);
extern void recomp_00ADF6(Genesis *g);
extern void recomp_00AE04(Genesis *g);
extern void recomp_00AE0E(Genesis *g);
extern void recomp_00AE12(Genesis *g);
extern void recomp_00AE1C(Genesis *g);
extern void recomp_00AE26(Genesis *g);
extern void recomp_00AE2A(Genesis *g);
extern void recomp_00AE34(Genesis *g);
extern void recomp_00AE42(Genesis *g);
extern void recomp_00AE46(Genesis *g);
extern void recomp_00AE50(Genesis *g);
extern void recomp_00AE5A(Genesis *g);
extern void recomp_00AE5C(Genesis *g);
extern void recomp_00AE5E(Genesis *g);
extern void recomp_00AE6C(Genesis *g);
extern void recomp_00AE74(Genesis *g);
extern void recomp_00AE76(Genesis *g);
extern void recomp_00AE7A(Genesis *g);
extern void recomp_00AE84(Genesis *g);
extern void recomp_00AE8C(Genesis *g);
extern void recomp_00AE8E(Genesis *g);
extern void recomp_00AE92(Genesis *g);
extern void recomp_00AE98(Genesis *g);
extern void recomp_00AE9E(Genesis *g);
extern void recomp_00AEB4(Genesis *g);
extern void recomp_00AECA(Genesis *g);
extern void recomp_00AED6(Genesis *g);
extern void recomp_00AEE2(Genesis *g);
extern void recomp_00AEE4(Genesis *g);
extern void recomp_00AEF0(Genesis *g);
extern void recomp_00AEFE(Genesis *g);
extern void recomp_00AF00(Genesis *g);
extern void recomp_00AF0C(Genesis *g);
extern void recomp_00AF18(Genesis *g);
extern void recomp_00AF1A(Genesis *g);
extern void recomp_00AF26(Genesis *g);
extern void recomp_00AF32(Genesis *g);
extern void recomp_00AF34(Genesis *g);
extern void recomp_00AF40(Genesis *g);
extern void recomp_00AF4C(Genesis *g);
extern void recomp_00AF4E(Genesis *g);
extern void recomp_00AF5A(Genesis *g);
extern void recomp_00AF68(Genesis *g);
extern void recomp_00AF6A(Genesis *g);
extern void recomp_00AF76(Genesis *g);
extern void recomp_00AF82(Genesis *g);
extern void recomp_00AF84(Genesis *g);
extern void recomp_00AF90(Genesis *g);
extern void recomp_00AF9C(Genesis *g);
extern void recomp_00AF9E(Genesis *g);
extern void recomp_00AFAC(Genesis *g);
extern void recomp_00AFBC(Genesis *g);
extern void recomp_00AFC4(Genesis *g);
extern void recomp_00AFC8(Genesis *g);
extern void recomp_00AFCE(Genesis *g);
extern void recomp_00AFDA(Genesis *g);
extern void recomp_00AFE2(Genesis *g);
extern void recomp_00AFF4(Genesis *g);
extern void recomp_00AFF8(Genesis *g);
extern void recomp_00AFFC(Genesis *g);
extern void recomp_00B000(Genesis *g);
extern void recomp_00B008(Genesis *g);
extern void recomp_00B014(Genesis *g);
extern void recomp_00B020(Genesis *g);
extern void recomp_00B02A(Genesis *g);
extern void recomp_00B02E(Genesis *g);
extern void recomp_00B030(Genesis *g);
extern void recomp_00B036(Genesis *g);
extern void recomp_00B048(Genesis *g);
extern void recomp_00B04C(Genesis *g);
extern void recomp_00B056(Genesis *g);
extern void recomp_00B05A(Genesis *g);
extern void recomp_00B066(Genesis *g);
extern void recomp_00B08C(Genesis *g);
extern void recomp_00B090(Genesis *g);
extern void recomp_00B096(Genesis *g);
extern void recomp_00B0A0(Genesis *g);
extern void recomp_00B0A2(Genesis *g);
extern void recomp_00B0AC(Genesis *g);
extern void recomp_00B0B2(Genesis *g);
extern void recomp_00B0C0(Genesis *g);
extern void recomp_00B0C4(Genesis *g);
extern void recomp_00B0CA(Genesis *g);
extern void recomp_00B0D4(Genesis *g);
extern void recomp_00B0D8(Genesis *g);
extern void recomp_00B0DA(Genesis *g);
extern void recomp_00B0F8(Genesis *g);
extern void recomp_00B0FE(Genesis *g);
extern void recomp_00B108(Genesis *g);
extern void recomp_00B136(Genesis *g);
extern void recomp_00B13C(Genesis *g);
extern void recomp_00B14E(Genesis *g);
extern void recomp_00B154(Genesis *g);
extern void recomp_00B15A(Genesis *g);
extern void recomp_00B160(Genesis *g);
extern void recomp_00B166(Genesis *g);
extern void recomp_00B17A(Genesis *g);
extern void recomp_00B1A6(Genesis *g);
extern void recomp_00B1BC(Genesis *g);
extern void recomp_00B1CE(Genesis *g);
extern void recomp_00B1D8(Genesis *g);
extern void recomp_00B1DE(Genesis *g);
extern void recomp_00B1E4(Genesis *g);
extern void recomp_00B1E8(Genesis *g);
extern void recomp_00B1EE(Genesis *g);
extern void recomp_00B202(Genesis *g);
extern void recomp_00B20A(Genesis *g);
extern void recomp_00B214(Genesis *g);
extern void recomp_00B21C(Genesis *g);
extern void recomp_00B226(Genesis *g);
extern void recomp_00B22E(Genesis *g);
extern void recomp_00B262(Genesis *g);
extern void recomp_00B270(Genesis *g);
extern void recomp_00B27C(Genesis *g);
extern void recomp_00B282(Genesis *g);
extern void recomp_00B29C(Genesis *g);
extern void recomp_00B2CA(Genesis *g);
extern void recomp_00B2D6(Genesis *g);
extern void recomp_00B2DA(Genesis *g);
extern void recomp_00B2EC(Genesis *g);
extern void recomp_00B2F6(Genesis *g);
extern void recomp_00B2FC(Genesis *g);
extern void recomp_00B304(Genesis *g);
extern void recomp_00B30C(Genesis *g);
extern void recomp_00B318(Genesis *g);
extern void recomp_00B346(Genesis *g);
extern void recomp_00B35A(Genesis *g);
extern void recomp_00B366(Genesis *g);
extern void recomp_00B36C(Genesis *g);
extern void recomp_00B36E(Genesis *g);
extern void recomp_00B376(Genesis *g);
extern void recomp_00B39C(Genesis *g);
extern void recomp_00B3B4(Genesis *g);
extern void recomp_00B3C0(Genesis *g);
extern void recomp_00B3DA(Genesis *g);
extern void recomp_00B3E0(Genesis *g);
extern void recomp_00B3E4(Genesis *g);
extern void recomp_00B3E6(Genesis *g);
extern void recomp_00B3EE(Genesis *g);
extern void recomp_00B414(Genesis *g);
extern void recomp_00B424(Genesis *g);
extern void recomp_00B430(Genesis *g);
extern void recomp_00B43E(Genesis *g);
extern void recomp_00B440(Genesis *g);
extern void recomp_00B446(Genesis *g);
extern void recomp_00B460(Genesis *g);
extern void recomp_00B46C(Genesis *g);
extern void recomp_00B476(Genesis *g);
extern void recomp_00B478(Genesis *g);
extern void recomp_00B47E(Genesis *g);
extern void recomp_00B484(Genesis *g);
extern void recomp_00B486(Genesis *g);
extern void recomp_00B492(Genesis *g);
extern void recomp_00B49A(Genesis *g);
extern void recomp_00B4AA(Genesis *g);
extern void recomp_00B4BA(Genesis *g);
extern void recomp_00B4D4(Genesis *g);
extern void recomp_00B4D6(Genesis *g);
extern void recomp_00B4D8(Genesis *g);
extern void recomp_00B4E0(Genesis *g);
extern void recomp_00B4F4(Genesis *g);
extern void recomp_00B4F6(Genesis *g);
extern void recomp_00B4F8(Genesis *g);
extern void recomp_00B552(Genesis *g);
extern void recomp_00B5E2(Genesis *g);
extern void recomp_00B912(Genesis *g);
extern void recomp_00BC70(Genesis *g);
extern void recomp_00BC74(Genesis *g);
extern void recomp_00BFC8(Genesis *g);
extern void recomp_00BFCE(Genesis *g);
extern void recomp_00BFD2(Genesis *g);
extern void recomp_00BFE0(Genesis *g);
extern void recomp_00BFF2(Genesis *g);
extern void recomp_00BFF8(Genesis *g);
extern void recomp_00BFFE(Genesis *g);
extern void recomp_00C004(Genesis *g);
extern void recomp_00C00A(Genesis *g);
extern void recomp_00C010(Genesis *g);
extern void recomp_00C040(Genesis *g);
extern void recomp_00C054(Genesis *g);
extern void recomp_00C064(Genesis *g);
extern void recomp_00C074(Genesis *g);
extern void recomp_00C08C(Genesis *g);
extern void recomp_00C0A4(Genesis *g);
extern void recomp_00C0BC(Genesis *g);
extern void recomp_00C0C8(Genesis *g);
extern void recomp_00C0E6(Genesis *g);
extern void recomp_00C0EC(Genesis *g);
extern void recomp_00C100(Genesis *g);
extern void recomp_00C106(Genesis *g);
extern void recomp_00C110(Genesis *g);
extern void recomp_00C116(Genesis *g);
extern void recomp_00C11A(Genesis *g);
extern void recomp_00C11C(Genesis *g);
extern void recomp_00C126(Genesis *g);
extern void recomp_00C132(Genesis *g);
extern void recomp_00C138(Genesis *g);
extern void recomp_00C13E(Genesis *g);
extern void recomp_00C144(Genesis *g);
extern void recomp_00C14A(Genesis *g);
extern void recomp_00C152(Genesis *g);
extern void recomp_00C156(Genesis *g);
extern void recomp_00C158(Genesis *g);
extern void recomp_00C186(Genesis *g);
extern void recomp_00C1B0(Genesis *g);
extern void recomp_00C1BA(Genesis *g);
extern void recomp_00C1C0(Genesis *g);
extern void recomp_00C1C6(Genesis *g);
extern void recomp_00C1D4(Genesis *g);
extern void recomp_00C1E8(Genesis *g);
extern void recomp_00C1F2(Genesis *g);
extern void recomp_00C1FA(Genesis *g);
extern void recomp_00C1FE(Genesis *g);
extern void recomp_00C21E(Genesis *g);
extern void recomp_00C224(Genesis *g);
extern void recomp_00C22A(Genesis *g);
extern void recomp_00C22C(Genesis *g);
extern void recomp_00C236(Genesis *g);
extern void recomp_00C23C(Genesis *g);
extern void recomp_00C242(Genesis *g);
extern void recomp_00C24A(Genesis *g);
extern void recomp_00C252(Genesis *g);
extern void recomp_00C254(Genesis *g);
extern void recomp_00C25E(Genesis *g);
extern void recomp_00C26A(Genesis *g);
extern void recomp_00C26E(Genesis *g);
extern void recomp_00C276(Genesis *g);
extern void recomp_00C27E(Genesis *g);
extern void recomp_00C280(Genesis *g);
extern void recomp_00C290(Genesis *g);
extern void recomp_00C296(Genesis *g);
extern void recomp_00C2A4(Genesis *g);
extern void recomp_00C2AC(Genesis *g);
extern void recomp_00C2B4(Genesis *g);
extern void recomp_00C2B8(Genesis *g);
extern void recomp_00C2C6(Genesis *g);
extern void recomp_00C2D4(Genesis *g);
extern void recomp_00C2DA(Genesis *g);
extern void recomp_00C2EE(Genesis *g);
extern void recomp_00C2FC(Genesis *g);
extern void recomp_00C30E(Genesis *g);
extern void recomp_00C312(Genesis *g);
extern void recomp_00C320(Genesis *g);
extern void recomp_00C324(Genesis *g);
extern void recomp_00C326(Genesis *g);
extern void recomp_00C33C(Genesis *g);
extern void recomp_00C342(Genesis *g);
extern void recomp_00C350(Genesis *g);
extern void recomp_00C356(Genesis *g);
extern void recomp_00C372(Genesis *g);
extern void recomp_00C378(Genesis *g);
extern void recomp_00C37E(Genesis *g);
extern void recomp_00C390(Genesis *g);
extern void recomp_00C3A0(Genesis *g);
extern void recomp_00C3A8(Genesis *g);
extern void recomp_00C3B0(Genesis *g);
extern void recomp_00C3B6(Genesis *g);
extern void recomp_00C3C0(Genesis *g);
extern void recomp_00C3CE(Genesis *g);
extern void recomp_00C3D4(Genesis *g);
extern void recomp_00C3DA(Genesis *g);
extern void recomp_00C3E6(Genesis *g);
extern void recomp_00C3EC(Genesis *g);
extern void recomp_00C3F2(Genesis *g);
extern void recomp_00C402(Genesis *g);
extern void recomp_00C40C(Genesis *g);
extern void recomp_00C40E(Genesis *g);
extern void recomp_00C414(Genesis *g);
extern void recomp_00C41E(Genesis *g);
extern void recomp_00C420(Genesis *g);
extern void recomp_00C436(Genesis *g);
extern void recomp_00C43C(Genesis *g);
extern void recomp_00C44A(Genesis *g);
extern void recomp_00C450(Genesis *g);
extern void recomp_00C46C(Genesis *g);
extern void recomp_00C472(Genesis *g);
extern void recomp_00C478(Genesis *g);
extern void recomp_00C48A(Genesis *g);
extern void recomp_00C49A(Genesis *g);
extern void recomp_00C4A2(Genesis *g);
extern void recomp_00C4AA(Genesis *g);
extern void recomp_00C4B2(Genesis *g);
extern void recomp_00C4B8(Genesis *g);
extern void recomp_00C4C2(Genesis *g);
extern void recomp_00C4CC(Genesis *g);
extern void recomp_00C4D2(Genesis *g);
extern void recomp_00C4DE(Genesis *g);
extern void recomp_00C4E4(Genesis *g);
extern void recomp_00C4EA(Genesis *g);
extern void recomp_00C4FA(Genesis *g);
extern void recomp_00C504(Genesis *g);
extern void recomp_00C506(Genesis *g);
extern void recomp_00C50C(Genesis *g);
extern void recomp_00C51E(Genesis *g);
extern void recomp_00C520(Genesis *g);
extern void recomp_00C52A(Genesis *g);
extern void recomp_00C530(Genesis *g);
extern void recomp_00C536(Genesis *g);
extern void recomp_00C550(Genesis *g);
extern void recomp_00C55A(Genesis *g);
extern void recomp_00C55C(Genesis *g);
extern void recomp_00C55E(Genesis *g);
extern void recomp_00C562(Genesis *g);
extern void recomp_00C570(Genesis *g);
extern void recomp_00C578(Genesis *g);
extern void recomp_00C5A4(Genesis *g);
extern void recomp_00C5CE(Genesis *g);
extern void recomp_00C5D6(Genesis *g);
extern void recomp_00C5E4(Genesis *g);
extern void recomp_00C5EA(Genesis *g);
extern void recomp_00C5F0(Genesis *g);
extern void recomp_00C5F2(Genesis *g);
extern void recomp_00C5F8(Genesis *g);
extern void recomp_00C5FC(Genesis *g);
extern void recomp_00C604(Genesis *g);
extern void recomp_00C60A(Genesis *g);
extern void recomp_00C610(Genesis *g);
extern void recomp_00C61C(Genesis *g);
extern void recomp_00C630(Genesis *g);
extern void recomp_00C63A(Genesis *g);
extern void recomp_00C642(Genesis *g);
extern void recomp_00C64A(Genesis *g);
extern void recomp_00C656(Genesis *g);
extern void recomp_00C65E(Genesis *g);
extern void recomp_00C666(Genesis *g);
extern void recomp_00C66A(Genesis *g);
extern void recomp_00C672(Genesis *g);
extern void recomp_00C680(Genesis *g);
extern void recomp_00C686(Genesis *g);
extern void recomp_00C68C(Genesis *g);
extern void recomp_00C68E(Genesis *g);
extern void recomp_00C694(Genesis *g);
extern void recomp_00C698(Genesis *g);
extern void recomp_00C6A0(Genesis *g);
extern void recomp_00C6A8(Genesis *g);
extern void recomp_00C6AC(Genesis *g);
extern void recomp_00C6AE(Genesis *g);
extern void recomp_00C6BE(Genesis *g);
extern void recomp_00C6C6(Genesis *g);
extern void recomp_00C6CE(Genesis *g);
extern void recomp_00C6D6(Genesis *g);
extern void recomp_00C6DE(Genesis *g);
extern void recomp_00C6E4(Genesis *g);
extern void recomp_00C6FC(Genesis *g);
extern void recomp_00C70E(Genesis *g);
extern void recomp_00C720(Genesis *g);
extern void recomp_00C726(Genesis *g);
extern void recomp_00C72C(Genesis *g);
extern void recomp_00C72E(Genesis *g);
extern void recomp_00C738(Genesis *g);
extern void recomp_00C75C(Genesis *g);
extern void recomp_00C772(Genesis *g);
extern void recomp_00C778(Genesis *g);
extern void recomp_00C786(Genesis *g);
extern void recomp_00C78C(Genesis *g);
extern void recomp_00C7A8(Genesis *g);
extern void recomp_00C7AE(Genesis *g);
extern void recomp_00C7DC(Genesis *g);
extern void recomp_00C7EC(Genesis *g);
extern void recomp_00C804(Genesis *g);
extern void recomp_00C810(Genesis *g);
extern void recomp_00C81C(Genesis *g);
extern void recomp_00C822(Genesis *g);
extern void recomp_00C82E(Genesis *g);
extern void recomp_00C838(Genesis *g);
extern void recomp_00C83E(Genesis *g);
extern void recomp_00C844(Genesis *g);
extern void recomp_00C854(Genesis *g);
extern void recomp_00C856(Genesis *g);
extern void recomp_00C85C(Genesis *g);
extern void recomp_00C86C(Genesis *g);
extern void recomp_00C86E(Genesis *g);
extern void recomp_00C87C(Genesis *g);
extern void recomp_00C87E(Genesis *g);
extern void recomp_00C882(Genesis *g);
extern void recomp_00C890(Genesis *g);
extern void recomp_00C8A4(Genesis *g);
extern void recomp_00C8AA(Genesis *g);
extern void recomp_00C8BC(Genesis *g);
extern void recomp_00C8BE(Genesis *g);
extern void recomp_00C8D2(Genesis *g);
extern void recomp_00C8D6(Genesis *g);
extern void recomp_00C8E4(Genesis *g);
extern void recomp_00C8E8(Genesis *g);
extern void recomp_00C8EC(Genesis *g);
extern void recomp_00C8F0(Genesis *g);
extern void recomp_00C8FE(Genesis *g);
extern void recomp_00C936(Genesis *g);
extern void recomp_00C93C(Genesis *g);
extern void recomp_00C93E(Genesis *g);
extern void recomp_00C942(Genesis *g);
extern void recomp_00C94E(Genesis *g);
extern void recomp_00C962(Genesis *g);
extern void recomp_00C968(Genesis *g);
extern void recomp_00C984(Genesis *g);
extern void recomp_00C994(Genesis *g);
extern void recomp_00C996(Genesis *g);
extern void recomp_00C9AE(Genesis *g);
extern void recomp_00C9B8(Genesis *g);
extern void recomp_00CA06(Genesis *g);
extern void recomp_00CA0E(Genesis *g);
extern void recomp_00CA16(Genesis *g);
extern void recomp_00CA18(Genesis *g);
extern void recomp_00CA1E(Genesis *g);
extern void recomp_00CA26(Genesis *g);
extern void recomp_00CA28(Genesis *g);
extern void recomp_00CA2A(Genesis *g);
extern void recomp_00CA32(Genesis *g);
extern void recomp_00CA3A(Genesis *g);
extern void recomp_00CA3C(Genesis *g);
extern void recomp_00CA42(Genesis *g);
extern void recomp_00CA4A(Genesis *g);
extern void recomp_00CA4C(Genesis *g);
extern void recomp_00CA4E(Genesis *g);
extern void recomp_00CA56(Genesis *g);
extern void recomp_00CA58(Genesis *g);
extern void recomp_00CA5E(Genesis *g);
extern void recomp_00CA60(Genesis *g);
extern void recomp_00CA62(Genesis *g);
extern void recomp_00CA6A(Genesis *g);
extern void recomp_00CA70(Genesis *g);
extern void recomp_00CA76(Genesis *g);
extern void recomp_00CA8A(Genesis *g);
extern void recomp_00CA8C(Genesis *g);
extern void recomp_00CA94(Genesis *g);
extern void recomp_00CA9A(Genesis *g);
extern void recomp_00CAA0(Genesis *g);
extern void recomp_00CAB4(Genesis *g);
extern void recomp_00CAB6(Genesis *g);
extern void recomp_00CAEE(Genesis *g);
extern void recomp_00CAF4(Genesis *g);
extern void recomp_00CAF8(Genesis *g);
extern void recomp_00CB06(Genesis *g);
extern void recomp_00CB12(Genesis *g);
extern void recomp_00CB14(Genesis *g);
extern void recomp_00CB1A(Genesis *g);
extern void recomp_00CB1E(Genesis *g);
extern void recomp_00CB22(Genesis *g);
extern void recomp_00CB2A(Genesis *g);
extern void recomp_00CB60(Genesis *g);
extern void recomp_00CB68(Genesis *g);
extern void recomp_00CB72(Genesis *g);
extern void recomp_00CB7C(Genesis *g);
extern void recomp_00CB84(Genesis *g);
extern void recomp_00CB94(Genesis *g);
extern void recomp_00CBA6(Genesis *g);
extern void recomp_00CBB8(Genesis *g);
extern void recomp_00CBC6(Genesis *g);
extern void recomp_00CBCE(Genesis *g);
extern void recomp_00CBD4(Genesis *g);
extern void recomp_00CBDC(Genesis *g);
extern void recomp_00CBE6(Genesis *g);
extern void recomp_00CBEE(Genesis *g);
extern void recomp_00CBF0(Genesis *g);
extern void recomp_00CBF6(Genesis *g);
extern void recomp_00CBFA(Genesis *g);
extern void recomp_00CC10(Genesis *g);
extern void recomp_00CC26(Genesis *g);
extern void recomp_00CC28(Genesis *g);
extern void recomp_00CC34(Genesis *g);
extern void recomp_00CC38(Genesis *g);
extern void recomp_00CC3A(Genesis *g);
extern void recomp_00CC3E(Genesis *g);
extern void recomp_00CC4A(Genesis *g);
extern void recomp_00CC4E(Genesis *g);
extern void recomp_00CC50(Genesis *g);
extern void recomp_00CC54(Genesis *g);
extern void recomp_00CC5A(Genesis *g);
extern void recomp_00CC5C(Genesis *g);
extern void recomp_00CC86(Genesis *g);
extern void recomp_00CC8A(Genesis *g);
extern void recomp_00CC9C(Genesis *g);
extern void recomp_00CCB2(Genesis *g);
extern void recomp_00CCB6(Genesis *g);
extern void recomp_00CCBC(Genesis *g);
extern void recomp_00CD0C(Genesis *g);
extern void recomp_00CD26(Genesis *g);
extern void recomp_00CD3C(Genesis *g);
extern void recomp_00CD44(Genesis *g);
extern void recomp_00CD4A(Genesis *g);
extern void recomp_00CD50(Genesis *g);
extern void recomp_00CD58(Genesis *g);
extern void recomp_00CD5E(Genesis *g);
extern void recomp_00CD6C(Genesis *g);
extern void recomp_00CD6E(Genesis *g);
extern void recomp_00CD76(Genesis *g);
extern void recomp_00CD78(Genesis *g);
extern void recomp_00CD7C(Genesis *g);
extern void recomp_00CD80(Genesis *g);
extern void recomp_00CD84(Genesis *g);
extern void recomp_00CD8A(Genesis *g);
extern void recomp_00CDA4(Genesis *g);
extern void recomp_00CDAA(Genesis *g);
extern void recomp_00CDAE(Genesis *g);
extern void recomp_00CDB2(Genesis *g);
extern void recomp_00CDB8(Genesis *g);
extern void recomp_00CDBE(Genesis *g);
extern void recomp_00CDC4(Genesis *g);
extern void recomp_00CDD0(Genesis *g);
extern void recomp_00CDD2(Genesis *g);
extern void recomp_00CDE0(Genesis *g);
extern void recomp_00CE04(Genesis *g);
extern void recomp_00CE0A(Genesis *g);
extern void recomp_00CE0C(Genesis *g);
extern void recomp_00CE10(Genesis *g);
extern void recomp_00CE1A(Genesis *g);
extern void recomp_00CE22(Genesis *g);
extern void recomp_00CE2A(Genesis *g);
extern void recomp_00CE34(Genesis *g);
extern void recomp_00CE3E(Genesis *g);
extern void recomp_00CE46(Genesis *g);
extern void recomp_00CE50(Genesis *g);
extern void recomp_00CE52(Genesis *g);
extern void recomp_00CE58(Genesis *g);
extern void recomp_00CE62(Genesis *g);
extern void recomp_00CE6A(Genesis *g);
extern void recomp_00CE72(Genesis *g);
extern void recomp_00CE7A(Genesis *g);
extern void recomp_00CE7C(Genesis *g);
extern void recomp_00CE82(Genesis *g);
extern void recomp_00CE88(Genesis *g);
extern void recomp_00CE8A(Genesis *g);
extern void recomp_00CE94(Genesis *g);
extern void recomp_00CEA6(Genesis *g);
extern void recomp_00CEA8(Genesis *g);
extern void recomp_00CEAE(Genesis *g);
extern void recomp_00CEB4(Genesis *g);
extern void recomp_00CEBC(Genesis *g);
extern void recomp_00CEC4(Genesis *g);
extern void recomp_00CEC8(Genesis *g);
extern void recomp_00CECC(Genesis *g);
extern void recomp_00CED0(Genesis *g);
extern void recomp_00CEDA(Genesis *g);
extern void recomp_00CEDE(Genesis *g);
extern void recomp_00CEE8(Genesis *g);
extern void recomp_00CEF2(Genesis *g);
extern void recomp_00CEF4(Genesis *g);
extern void recomp_00CEF8(Genesis *g);
extern void recomp_00CF00(Genesis *g);
extern void recomp_00CF0A(Genesis *g);
extern void recomp_00CF14(Genesis *g);
extern void recomp_00CF1E(Genesis *g);
extern void recomp_00CF24(Genesis *g);
extern void recomp_00CF2A(Genesis *g);
extern void recomp_00CF30(Genesis *g);
extern void recomp_00CF36(Genesis *g);
extern void recomp_00CF3C(Genesis *g);
extern void recomp_00CF42(Genesis *g);
extern void recomp_00CF48(Genesis *g);
extern void recomp_00CF52(Genesis *g);
extern void recomp_00CF54(Genesis *g);
extern void recomp_00CF5A(Genesis *g);
extern void recomp_00CF64(Genesis *g);
extern void recomp_00CF68(Genesis *g);
extern void recomp_00CF6A(Genesis *g);
extern void recomp_00CF70(Genesis *g);
extern void recomp_00CF80(Genesis *g);
extern void recomp_00CF82(Genesis *g);
extern void recomp_00CF92(Genesis *g);
extern void recomp_00CF98(Genesis *g);
extern void recomp_00CF9A(Genesis *g);
extern void recomp_00CFA0(Genesis *g);
extern void recomp_00CFBA(Genesis *g);
extern void recomp_00CFBC(Genesis *g);
extern void recomp_00CFC2(Genesis *g);
extern void recomp_00CFCA(Genesis *g);
extern void recomp_00CFD4(Genesis *g);
extern void recomp_00CFDC(Genesis *g);
extern void recomp_00CFDE(Genesis *g);
extern void recomp_00CFEC(Genesis *g);
extern void recomp_00CFF0(Genesis *g);
extern void recomp_00CFF6(Genesis *g);
extern void recomp_00CFF8(Genesis *g);
extern void recomp_00CFFC(Genesis *g);
extern void recomp_00D000(Genesis *g);
extern void recomp_00D004(Genesis *g);
extern void recomp_00D00E(Genesis *g);
extern void recomp_00D018(Genesis *g);
extern void recomp_00D026(Genesis *g);
extern void recomp_00D02C(Genesis *g);
extern void recomp_00D032(Genesis *g);
extern void recomp_00D03A(Genesis *g);
extern void recomp_00D03E(Genesis *g);
extern void recomp_00D040(Genesis *g);
extern void recomp_00D056(Genesis *g);
extern void recomp_00D058(Genesis *g);
extern void recomp_00D060(Genesis *g);
extern void recomp_00D0A8(Genesis *g);
extern void recomp_00D0B0(Genesis *g);
extern void recomp_00D0B6(Genesis *g);
extern void recomp_00D0CC(Genesis *g);
extern void recomp_00D0CE(Genesis *g);
extern void recomp_00D0E0(Genesis *g);
extern void recomp_00D0F6(Genesis *g);
extern void recomp_00D10A(Genesis *g);
extern void recomp_00D118(Genesis *g);
extern void recomp_00D11C(Genesis *g);
extern void recomp_00D120(Genesis *g);
extern void recomp_00D128(Genesis *g);
extern void recomp_00D12C(Genesis *g);
extern void recomp_00D130(Genesis *g);
extern void recomp_00D132(Genesis *g);
extern void recomp_00D13A(Genesis *g);
extern void recomp_00D13E(Genesis *g);
extern void recomp_00D142(Genesis *g);
extern void recomp_00D146(Genesis *g);
extern void recomp_00D14A(Genesis *g);
extern void recomp_00D152(Genesis *g);
extern void recomp_00D156(Genesis *g);
extern void recomp_00D15A(Genesis *g);
extern void recomp_00D15C(Genesis *g);
extern void recomp_00D168(Genesis *g);
extern void recomp_00D16E(Genesis *g);
extern void recomp_00D170(Genesis *g);
extern void recomp_00D176(Genesis *g);
extern void recomp_00D17A(Genesis *g);
extern void recomp_00D186(Genesis *g);
extern void recomp_00D190(Genesis *g);
extern void recomp_00D192(Genesis *g);
extern void recomp_00D1A0(Genesis *g);
extern void recomp_00D1A4(Genesis *g);
extern void recomp_00D1AA(Genesis *g);
extern void recomp_00D1B0(Genesis *g);
extern void recomp_00D1B6(Genesis *g);
extern void recomp_00D1BA(Genesis *g);
extern void recomp_00D1C4(Genesis *g);
extern void recomp_00D1CA(Genesis *g);
extern void recomp_00D1CE(Genesis *g);
extern void recomp_00D1D6(Genesis *g);
extern void recomp_00D1DE(Genesis *g);
extern void recomp_00D1E4(Genesis *g);
extern void recomp_00D1E8(Genesis *g);
extern void recomp_00D1EE(Genesis *g);
extern void recomp_00D1F4(Genesis *g);
extern void recomp_00D1FA(Genesis *g);
extern void recomp_00D1FE(Genesis *g);
extern void recomp_00D200(Genesis *g);
extern void recomp_00D208(Genesis *g);
extern void recomp_00D20E(Genesis *g);
extern void recomp_00D212(Genesis *g);
extern void recomp_00D216(Genesis *g);
extern void recomp_00D21C(Genesis *g);
extern void recomp_00D222(Genesis *g);
extern void recomp_00D228(Genesis *g);
extern void recomp_00D22A(Genesis *g);
extern void recomp_00D232(Genesis *g);
extern void recomp_00D238(Genesis *g);
extern void recomp_00D23C(Genesis *g);
extern void recomp_00D246(Genesis *g);
extern void recomp_00D24E(Genesis *g);
extern void recomp_00D256(Genesis *g);
extern void recomp_00D266(Genesis *g);
extern void recomp_00D26A(Genesis *g);
extern void recomp_00D274(Genesis *g);
extern void recomp_00D280(Genesis *g);
extern void recomp_00D290(Genesis *g);
extern void recomp_00D2B2(Genesis *g);
extern void recomp_00D2B6(Genesis *g);
extern void recomp_00D2BA(Genesis *g);
extern void recomp_00D2C2(Genesis *g);
extern void recomp_00D2C4(Genesis *g);
extern void recomp_00D2CC(Genesis *g);
extern void recomp_00D2CE(Genesis *g);
extern void recomp_00D2DE(Genesis *g);
extern void recomp_00D2E6(Genesis *g);
extern void recomp_00D2EC(Genesis *g);
extern void recomp_00D2F8(Genesis *g);
extern void recomp_00D2FC(Genesis *g);
extern void recomp_00D308(Genesis *g);
extern void recomp_00D30E(Genesis *g);
extern void recomp_00D31A(Genesis *g);
extern void recomp_00D31C(Genesis *g);
extern void recomp_00D32A(Genesis *g);
extern void recomp_00D340(Genesis *g);
extern void recomp_00D344(Genesis *g);
extern void recomp_00D34A(Genesis *g);
extern void recomp_00D354(Genesis *g);
extern void recomp_00D35E(Genesis *g);
extern void recomp_00D364(Genesis *g);
extern void recomp_00D374(Genesis *g);
extern void recomp_00D388(Genesis *g);
extern void recomp_00D38C(Genesis *g);
extern void recomp_00D392(Genesis *g);
extern void recomp_00D39A(Genesis *g);
extern void recomp_00D39C(Genesis *g);
extern void recomp_00D3A6(Genesis *g);
extern void recomp_00D3B0(Genesis *g);
extern void recomp_00D3BA(Genesis *g);
extern void recomp_00D3BC(Genesis *g);
extern void recomp_00D3C0(Genesis *g);
extern void recomp_00D3D0(Genesis *g);
extern void recomp_00D3D8(Genesis *g);
extern void recomp_00D3F2(Genesis *g);
extern void recomp_00D40E(Genesis *g);
extern void recomp_00D418(Genesis *g);
extern void recomp_00D41E(Genesis *g);
extern void recomp_00D420(Genesis *g);
extern void recomp_00D432(Genesis *g);
extern void recomp_00D43E(Genesis *g);
extern void recomp_00D444(Genesis *g);
extern void recomp_00D448(Genesis *g);
extern void recomp_00D45C(Genesis *g);
extern void recomp_00D466(Genesis *g);
extern void recomp_00D46C(Genesis *g);
extern void recomp_00D46E(Genesis *g);
extern void recomp_00D480(Genesis *g);
extern void recomp_00D48C(Genesis *g);
extern void recomp_00D492(Genesis *g);
extern void recomp_00D496(Genesis *g);
extern void recomp_00D4A0(Genesis *g);
extern void recomp_00D4BE(Genesis *g);
extern void recomp_00D4CA(Genesis *g);
extern void recomp_00D4D0(Genesis *g);
extern void recomp_00D4D4(Genesis *g);
extern void recomp_00D4EA(Genesis *g);
extern void recomp_00D4F6(Genesis *g);
extern void recomp_00D4FC(Genesis *g);
extern void recomp_00D500(Genesis *g);
extern void recomp_00D50A(Genesis *g);
extern void recomp_00D52A(Genesis *g);
extern void recomp_00D536(Genesis *g);
extern void recomp_00D53C(Genesis *g);
extern void recomp_00D542(Genesis *g);
extern void recomp_00D55A(Genesis *g);
extern void recomp_00D566(Genesis *g);
extern void recomp_00D56C(Genesis *g);
extern void recomp_00D572(Genesis *g);
extern void recomp_00D57C(Genesis *g);
extern void recomp_00D59A(Genesis *g);
extern void recomp_00D59C(Genesis *g);
extern void recomp_00D5A6(Genesis *g);
extern void recomp_00D5AC(Genesis *g);
extern void recomp_00D5AE(Genesis *g);
extern void recomp_00D5C4(Genesis *g);
extern void recomp_00D5D0(Genesis *g);
extern void recomp_00D5D6(Genesis *g);
extern void recomp_00D5D8(Genesis *g);
extern void recomp_00D5DE(Genesis *g);
extern void recomp_00D5E2(Genesis *g);
extern void recomp_00D5EA(Genesis *g);
extern void recomp_00D600(Genesis *g);
extern void recomp_00D602(Genesis *g);
extern void recomp_00D608(Genesis *g);
extern void recomp_00D60E(Genesis *g);
extern void recomp_00D616(Genesis *g);
extern void recomp_00D61A(Genesis *g);
extern void recomp_00D626(Genesis *g);
extern void recomp_00D62A(Genesis *g);
extern void recomp_00D634(Genesis *g);
extern void recomp_00D642(Genesis *g);
extern void recomp_00D646(Genesis *g);
extern void recomp_00D654(Genesis *g);
extern void recomp_00D662(Genesis *g);
extern void recomp_00D672(Genesis *g);
extern void recomp_00D678(Genesis *g);
extern void recomp_00D67E(Genesis *g);
extern void recomp_00D686(Genesis *g);
extern void recomp_00D68A(Genesis *g);
extern void recomp_00D69A(Genesis *g);
extern void recomp_00D69E(Genesis *g);
extern void recomp_00D6A8(Genesis *g);
extern void recomp_00D6B8(Genesis *g);
extern void recomp_00D6BE(Genesis *g);
extern void recomp_00D6C4(Genesis *g);
extern void recomp_00D6CC(Genesis *g);
extern void recomp_00D6D0(Genesis *g);
extern void recomp_00D6E0(Genesis *g);
extern void recomp_00D6E4(Genesis *g);
extern void recomp_00D6EE(Genesis *g);
extern void recomp_00D6F4(Genesis *g);
extern void recomp_00D70C(Genesis *g);
extern void recomp_00D70E(Genesis *g);
extern void recomp_00D712(Genesis *g);
extern void recomp_00D71E(Genesis *g);
extern void recomp_00D722(Genesis *g);
extern void recomp_00D72C(Genesis *g);
extern void recomp_00D73A(Genesis *g);
extern void recomp_00D73E(Genesis *g);
extern void recomp_00D74C(Genesis *g);
extern void recomp_00D75A(Genesis *g);
extern void recomp_00D76A(Genesis *g);
extern void recomp_00D76C(Genesis *g);
extern void recomp_00D770(Genesis *g);
extern void recomp_00D780(Genesis *g);
extern void recomp_00D784(Genesis *g);
extern void recomp_00D78E(Genesis *g);
extern void recomp_00D79E(Genesis *g);
extern void recomp_00D7A0(Genesis *g);
extern void recomp_00D7A4(Genesis *g);
extern void recomp_00D7B4(Genesis *g);
extern void recomp_00D7B8(Genesis *g);
extern void recomp_00D7C2(Genesis *g);
extern void recomp_00D7C8(Genesis *g);
extern void recomp_00D7CE(Genesis *g);
extern void recomp_00D7DA(Genesis *g);
extern void recomp_00D7E0(Genesis *g);
extern void recomp_00D7E4(Genesis *g);
extern void recomp_00D7F6(Genesis *g);
extern void recomp_00D7FC(Genesis *g);
extern void recomp_00D802(Genesis *g);
extern void recomp_00D80A(Genesis *g);
extern void recomp_00D818(Genesis *g);
extern void recomp_00D81C(Genesis *g);
extern void recomp_00D824(Genesis *g);
extern void recomp_00D82A(Genesis *g);
extern void recomp_00D842(Genesis *g);
extern void recomp_00D850(Genesis *g);
extern void recomp_00D858(Genesis *g);
extern void recomp_00D85C(Genesis *g);
extern void recomp_00D85E(Genesis *g);
extern void recomp_00D86E(Genesis *g);
extern void recomp_00D87A(Genesis *g);
extern void recomp_00D882(Genesis *g);
extern void recomp_00D886(Genesis *g);
extern void recomp_00D888(Genesis *g);
extern void recomp_00D8A0(Genesis *g);
extern void recomp_00D8AC(Genesis *g);
extern void recomp_00D8B0(Genesis *g);
extern void recomp_00D8B8(Genesis *g);
extern void recomp_00D8BA(Genesis *g);
extern void recomp_00D8D2(Genesis *g);
extern void recomp_00D8D4(Genesis *g);
extern void recomp_00D8E2(Genesis *g);
extern void recomp_00D8EA(Genesis *g);
extern void recomp_00D8F4(Genesis *g);
extern void recomp_00D90C(Genesis *g);
extern void recomp_00D91A(Genesis *g);
extern void recomp_00D922(Genesis *g);
extern void recomp_00D926(Genesis *g);
extern void recomp_00D928(Genesis *g);
extern void recomp_00D938(Genesis *g);
extern void recomp_00D944(Genesis *g);
extern void recomp_00D94C(Genesis *g);
extern void recomp_00D950(Genesis *g);
extern void recomp_00D958(Genesis *g);
extern void recomp_00D966(Genesis *g);
extern void recomp_00D974(Genesis *g);
extern void recomp_00D976(Genesis *g);
extern void recomp_00D98E(Genesis *g);
extern void recomp_00D998(Genesis *g);
extern void recomp_00D99E(Genesis *g);
extern void recomp_00D9A0(Genesis *g);
extern void recomp_00D9B4(Genesis *g);
extern void recomp_00D9BE(Genesis *g);
extern void recomp_00D9C4(Genesis *g);
extern void recomp_00D9C8(Genesis *g);
extern void recomp_00D9CE(Genesis *g);
extern void recomp_00D9E6(Genesis *g);
extern void recomp_00D9F0(Genesis *g);
extern void recomp_00D9F6(Genesis *g);
extern void recomp_00D9FA(Genesis *g);
extern void recomp_00DA0E(Genesis *g);
extern void recomp_00DA18(Genesis *g);
extern void recomp_00DA1E(Genesis *g);
extern void recomp_00DA22(Genesis *g);
extern void recomp_00DA26(Genesis *g);
extern void recomp_00DA28(Genesis *g);
extern void recomp_00DA38(Genesis *g);
extern void recomp_00DA3E(Genesis *g);
extern void recomp_00DA48(Genesis *g);
extern void recomp_00DA50(Genesis *g);
extern void recomp_00DA54(Genesis *g);
extern void recomp_00DA56(Genesis *g);
extern void recomp_00DA5E(Genesis *g);
extern void recomp_00DA6E(Genesis *g);
extern void recomp_00DA78(Genesis *g);
extern void recomp_00DA82(Genesis *g);
extern void recomp_00DA8A(Genesis *g);
extern void recomp_00DA8E(Genesis *g);
extern void recomp_00DA90(Genesis *g);
extern void recomp_00DA98(Genesis *g);
extern void recomp_00DAA4(Genesis *g);
extern void recomp_00DAAE(Genesis *g);
extern void recomp_00DABA(Genesis *g);
extern void recomp_00DABE(Genesis *g);
extern void recomp_00DAC0(Genesis *g);
extern void recomp_00DAC4(Genesis *g);
extern void recomp_00DAD4(Genesis *g);
extern void recomp_00DADE(Genesis *g);
extern void recomp_00DAE8(Genesis *g);
extern void recomp_00DAF2(Genesis *g);
extern void recomp_00DB04(Genesis *g);
extern void recomp_00DB0C(Genesis *g);
extern void recomp_00DB12(Genesis *g);
extern void recomp_00DB1C(Genesis *g);
extern void recomp_00DB24(Genesis *g);
extern void recomp_00DB2C(Genesis *g);
extern void recomp_00DB30(Genesis *g);
extern void recomp_00DB32(Genesis *g);
extern void recomp_00DB3C(Genesis *g);
extern void recomp_00DB46(Genesis *g);
extern void recomp_00DB56(Genesis *g);
extern void recomp_00DB60(Genesis *g);
extern void recomp_00DB7C(Genesis *g);
extern void recomp_00DB88(Genesis *g);
extern void recomp_00DB92(Genesis *g);
extern void recomp_00DBA4(Genesis *g);
extern void recomp_00DBB0(Genesis *g);
extern void recomp_00DBB4(Genesis *g);
extern void recomp_00DBB8(Genesis *g);
extern void recomp_00DBBE(Genesis *g);
extern void recomp_00DBCA(Genesis *g);
extern void recomp_00DBD4(Genesis *g);
extern void recomp_00DBDC(Genesis *g);
extern void recomp_00DBE2(Genesis *g);
extern void recomp_00DBF2(Genesis *g);
extern void recomp_00DBF6(Genesis *g);
extern void recomp_00DBFC(Genesis *g);
extern void recomp_00DC08(Genesis *g);
extern void recomp_00DC0C(Genesis *g);
extern void recomp_00DC12(Genesis *g);
extern void recomp_00DC1E(Genesis *g);
extern void recomp_00DC22(Genesis *g);
extern void recomp_00DC28(Genesis *g);
extern void recomp_00DC2A(Genesis *g);
extern void recomp_00DC30(Genesis *g);
extern void recomp_00DC3A(Genesis *g);
extern void recomp_00DC42(Genesis *g);
extern void recomp_00DC48(Genesis *g);
extern void recomp_00DC5C(Genesis *g);
extern void recomp_00DC62(Genesis *g);
extern void recomp_00DC88(Genesis *g);
extern void recomp_00DC8C(Genesis *g);
extern void recomp_00DC98(Genesis *g);
extern void recomp_00DC9C(Genesis *g);
extern void recomp_00DCA8(Genesis *g);
extern void recomp_00DCB8(Genesis *g);
extern void recomp_00DCC0(Genesis *g);
extern void recomp_00DCD0(Genesis *g);
extern void recomp_00DCDA(Genesis *g);
extern void recomp_00DCF6(Genesis *g);
extern void recomp_00DD02(Genesis *g);
extern void recomp_00DD1C(Genesis *g);
extern void recomp_00DD20(Genesis *g);
extern void recomp_00DD2C(Genesis *g);
extern void recomp_00DD30(Genesis *g);
extern void recomp_00DD32(Genesis *g);
extern void recomp_00DD3C(Genesis *g);
extern void recomp_00DD46(Genesis *g);
extern void recomp_00DD4E(Genesis *g);
extern void recomp_00DD5E(Genesis *g);
extern void recomp_00DD6A(Genesis *g);
extern void recomp_00DD98(Genesis *g);
extern void recomp_00DD9C(Genesis *g);
extern void recomp_00DDA2(Genesis *g);
extern void recomp_00DDB0(Genesis *g);
extern void recomp_00DDB4(Genesis *g);
extern void recomp_00DDBA(Genesis *g);
extern void recomp_00DDC8(Genesis *g);
extern void recomp_00DDCE(Genesis *g);
extern void recomp_00DDDA(Genesis *g);
extern void recomp_00DDE4(Genesis *g);
extern void recomp_00DDEE(Genesis *g);
extern void recomp_00DDF6(Genesis *g);
extern void recomp_00DE02(Genesis *g);
extern void recomp_00DE08(Genesis *g);
extern void recomp_00DE12(Genesis *g);
extern void recomp_00DE18(Genesis *g);
extern void recomp_00DE20(Genesis *g);
extern void recomp_00DE24(Genesis *g);
extern void recomp_00DE28(Genesis *g);
extern void recomp_00DE2C(Genesis *g);
extern void recomp_00DE32(Genesis *g);
extern void recomp_00DE3C(Genesis *g);
extern void recomp_00DE3E(Genesis *g);
extern void recomp_00DE4A(Genesis *g);
extern void recomp_00DE50(Genesis *g);
extern void recomp_00DE5A(Genesis *g);
extern void recomp_00DE60(Genesis *g);
extern void recomp_00DE68(Genesis *g);
extern void recomp_00DE6E(Genesis *g);
extern void recomp_00DE78(Genesis *g);
extern void recomp_00DE80(Genesis *g);
extern void recomp_00DE86(Genesis *g);
extern void recomp_00DE8E(Genesis *g);
extern void recomp_00DE94(Genesis *g);
extern void recomp_00DE9A(Genesis *g);
extern void recomp_00DED6(Genesis *g);
extern void recomp_00DEEC(Genesis *g);
extern void recomp_00DEEE(Genesis *g);
extern void recomp_00DEF4(Genesis *g);
extern void recomp_00DEFA(Genesis *g);
extern void recomp_00DF02(Genesis *g);
extern void recomp_00DF0A(Genesis *g);
extern void recomp_00DF0C(Genesis *g);
extern void recomp_00DF18(Genesis *g);
extern void recomp_00DF1C(Genesis *g);
extern void recomp_00DF2E(Genesis *g);
extern void recomp_00DF32(Genesis *g);
extern void recomp_00DF3C(Genesis *g);
extern void recomp_00DF5A(Genesis *g);
extern void recomp_00DF5E(Genesis *g);
extern void recomp_00DF64(Genesis *g);
extern void recomp_00DF68(Genesis *g);
extern void recomp_00DF7C(Genesis *g);
extern void recomp_00DF8C(Genesis *g);
extern void recomp_00DF90(Genesis *g);
extern void recomp_00DF96(Genesis *g);
extern void recomp_00DF9A(Genesis *g);
extern void recomp_00DFA8(Genesis *g);
extern void recomp_00DFB6(Genesis *g);
extern void recomp_00DFBA(Genesis *g);
extern void recomp_00DFC0(Genesis *g);
extern void recomp_00DFC4(Genesis *g);
extern void recomp_00DFD4(Genesis *g);
extern void recomp_00DFE0(Genesis *g);
extern void recomp_00DFE4(Genesis *g);
extern void recomp_00DFE8(Genesis *g);
extern void recomp_00DFEE(Genesis *g);
extern void recomp_00DFF2(Genesis *g);
extern void recomp_00E000(Genesis *g);
extern void recomp_00E00A(Genesis *g);
extern void recomp_00E018(Genesis *g);
extern void recomp_00E01C(Genesis *g);
extern void recomp_00E022(Genesis *g);
extern void recomp_00E026(Genesis *g);
extern void recomp_00E03C(Genesis *g);
extern void recomp_00E04A(Genesis *g);
extern void recomp_00E04E(Genesis *g);
extern void recomp_00E054(Genesis *g);
extern void recomp_00E058(Genesis *g);
extern void recomp_00E068(Genesis *g);
extern void recomp_00E072(Genesis *g);
extern void recomp_00E076(Genesis *g);
extern void recomp_00E07C(Genesis *g);
extern void recomp_00E080(Genesis *g);
extern void recomp_00E092(Genesis *g);
extern void recomp_00E0A2(Genesis *g);
extern void recomp_00E0A6(Genesis *g);
extern void recomp_00E0AC(Genesis *g);
extern void recomp_00E0B0(Genesis *g);
extern void recomp_00E0C6(Genesis *g);
extern void recomp_00E0D4(Genesis *g);
extern void recomp_00E0D8(Genesis *g);
extern void recomp_00E0E2(Genesis *g);
extern void recomp_00E0F0(Genesis *g);
extern void recomp_00E0F4(Genesis *g);
extern void recomp_00E0FE(Genesis *g);
extern void recomp_00E160(Genesis *g);
extern void recomp_00E162(Genesis *g);
extern void recomp_00E166(Genesis *g);
extern void recomp_00E16C(Genesis *g);
extern void recomp_00E176(Genesis *g);
extern void recomp_00E17C(Genesis *g);
extern void recomp_00E182(Genesis *g);
extern void recomp_00E188(Genesis *g);
extern void recomp_00E190(Genesis *g);
extern void recomp_00E198(Genesis *g);
extern void recomp_00E1A0(Genesis *g);
extern void recomp_00E1B2(Genesis *g);
extern void recomp_00E1B6(Genesis *g);
extern void recomp_00E1C6(Genesis *g);
extern void recomp_00E1D0(Genesis *g);
extern void recomp_00E1D6(Genesis *g);
extern void recomp_00E1E0(Genesis *g);
extern void recomp_00E1F0(Genesis *g);
extern void recomp_00E1F6(Genesis *g);
extern void recomp_00E206(Genesis *g);
extern void recomp_00E20E(Genesis *g);
extern void recomp_00E212(Genesis *g);
extern void recomp_00E228(Genesis *g);
extern void recomp_00E236(Genesis *g);
extern void recomp_00E23A(Genesis *g);
extern void recomp_00E242(Genesis *g);
extern void recomp_00E24C(Genesis *g);
extern void recomp_00E24E(Genesis *g);
extern void recomp_00E256(Genesis *g);
extern void recomp_00E270(Genesis *g);
extern void recomp_00E27A(Genesis *g);
extern void recomp_00E280(Genesis *g);
extern void recomp_00E286(Genesis *g);
extern void recomp_00E296(Genesis *g);
extern void recomp_00E29A(Genesis *g);
extern void recomp_00E2A8(Genesis *g);
extern void recomp_00E2AC(Genesis *g);
extern void recomp_00E2D0(Genesis *g);
extern void recomp_00E392(Genesis *g);
extern void recomp_00E442(Genesis *g);
extern void recomp_00E446(Genesis *g);
extern void recomp_00E44A(Genesis *g);
extern void recomp_00E44E(Genesis *g);
extern void recomp_00E45E(Genesis *g);
extern void recomp_00E464(Genesis *g);
extern void recomp_00E4FC(Genesis *g);
extern void recomp_00E500(Genesis *g);
extern void recomp_00E508(Genesis *g);
extern void recomp_00E51A(Genesis *g);
extern void recomp_00E51E(Genesis *g);
extern void recomp_00E522(Genesis *g);
extern void recomp_00E526(Genesis *g);
extern void recomp_00E536(Genesis *g);
extern void recomp_00E53A(Genesis *g);
extern void recomp_00E53E(Genesis *g);
extern void recomp_00E542(Genesis *g);
extern void recomp_00E546(Genesis *g);
extern void recomp_00E54A(Genesis *g);
extern void recomp_00E554(Genesis *g);
extern void recomp_00E55C(Genesis *g);
extern void recomp_00E564(Genesis *g);
extern void recomp_00E576(Genesis *g);
extern void recomp_00E57A(Genesis *g);
extern void recomp_00E58C(Genesis *g);
extern void recomp_00E592(Genesis *g);
extern void recomp_00E59C(Genesis *g);
extern void recomp_00E5AA(Genesis *g);
extern void recomp_00E5B0(Genesis *g);
extern void recomp_00E5BC(Genesis *g);
extern void recomp_00E5D0(Genesis *g);
extern void recomp_00E5D4(Genesis *g);
extern void recomp_00E5D8(Genesis *g);
extern void recomp_00E5DA(Genesis *g);
extern void recomp_00E5E6(Genesis *g);
extern void recomp_00E5EE(Genesis *g);
extern void recomp_00E5F6(Genesis *g);
extern void recomp_00E600(Genesis *g);
extern void recomp_00E60A(Genesis *g);
extern void recomp_00E614(Genesis *g);
extern void recomp_00E618(Genesis *g);
extern void recomp_00E61C(Genesis *g);
extern void recomp_00E620(Genesis *g);
extern void recomp_00E634(Genesis *g);
extern void recomp_00E63A(Genesis *g);
extern void recomp_00E69C(Genesis *g);
extern void recomp_00E6A2(Genesis *g);
extern void recomp_00E6A8(Genesis *g);
extern void recomp_00E6AA(Genesis *g);
extern void recomp_00E6B0(Genesis *g);
extern void recomp_00E6C4(Genesis *g);
extern void recomp_00E6CC(Genesis *g);
extern void recomp_00E6D0(Genesis *g);
extern void recomp_00E6D4(Genesis *g);
extern void recomp_00E6DE(Genesis *g);
extern void recomp_00E6E2(Genesis *g);
extern void recomp_00E6EA(Genesis *g);
extern void recomp_00E6F4(Genesis *g);
extern void recomp_00E6F8(Genesis *g);
extern void recomp_00E6FC(Genesis *g);
extern void recomp_00E70E(Genesis *g);
extern void recomp_00E710(Genesis *g);
extern void recomp_00E714(Genesis *g);
extern void recomp_00E800(Genesis *g);
extern void recomp_00E802(Genesis *g);
extern void recomp_00E80C(Genesis *g);
extern void recomp_00E816(Genesis *g);
extern void recomp_00E81A(Genesis *g);
extern void recomp_00E81E(Genesis *g);
extern void recomp_00E82A(Genesis *g);
extern void recomp_00E832(Genesis *g);
extern void recomp_00E840(Genesis *g);
extern void recomp_00E84C(Genesis *g);
extern void recomp_00E850(Genesis *g);
extern void recomp_00E878(Genesis *g);
extern void recomp_00E880(Genesis *g);
extern void recomp_00E886(Genesis *g);
extern void recomp_00E892(Genesis *g);
extern void recomp_00E896(Genesis *g);
extern void recomp_00E89A(Genesis *g);
extern void recomp_00E8A0(Genesis *g);
extern void recomp_00E8AC(Genesis *g);
extern void recomp_00E8B4(Genesis *g);
extern void recomp_00E8B6(Genesis *g);
extern void recomp_00E8BE(Genesis *g);
extern void recomp_00E8C2(Genesis *g);
extern void recomp_00E8C6(Genesis *g);
extern void recomp_00E8CA(Genesis *g);
extern void recomp_00E8E4(Genesis *g);
extern void recomp_00E8EA(Genesis *g);
extern void recomp_00E8F0(Genesis *g);
extern void recomp_00E8F4(Genesis *g);
extern void recomp_00E8F8(Genesis *g);
extern void recomp_00E8FA(Genesis *g);
extern void recomp_00E902(Genesis *g);
extern void recomp_00E912(Genesis *g);
extern void recomp_00E916(Genesis *g);
extern void recomp_00E91A(Genesis *g);
extern void recomp_00E91C(Genesis *g);
extern void recomp_00E920(Genesis *g);
extern void recomp_00E92C(Genesis *g);
extern void recomp_00E930(Genesis *g);
extern void recomp_00E934(Genesis *g);
extern void recomp_00E938(Genesis *g);
extern void recomp_00E93A(Genesis *g);
extern void recomp_00E93E(Genesis *g);
extern void recomp_00E942(Genesis *g);
extern void recomp_00E946(Genesis *g);
extern void recomp_00E94E(Genesis *g);
extern void recomp_00E954(Genesis *g);
extern void recomp_00E95C(Genesis *g);
extern void recomp_00E966(Genesis *g);
extern void recomp_00E96E(Genesis *g);
extern void recomp_00E978(Genesis *g);
extern void recomp_00E97A(Genesis *g);
extern void recomp_00E97E(Genesis *g);
extern void recomp_00E982(Genesis *g);
extern void recomp_00E986(Genesis *g);
extern void recomp_00E98C(Genesis *g);
extern void recomp_00E994(Genesis *g);
extern void recomp_00E99E(Genesis *g);
extern void recomp_00E9A6(Genesis *g);
extern void recomp_00E9B0(Genesis *g);
extern void recomp_00E9BA(Genesis *g);
extern void recomp_00E9BE(Genesis *g);
extern void recomp_00E9C2(Genesis *g);
extern void recomp_00E9CE(Genesis *g);
extern void recomp_00E9D6(Genesis *g);
extern void recomp_00E9E4(Genesis *g);
extern void recomp_00E9F0(Genesis *g);
extern void recomp_00E9F4(Genesis *g);
extern void recomp_00E9F6(Genesis *g);
extern void recomp_00EA00(Genesis *g);
extern void recomp_00EA0E(Genesis *g);
extern void recomp_00EA14(Genesis *g);
extern void recomp_00EA34(Genesis *g);
extern void recomp_00EA36(Genesis *g);
extern void recomp_00EA40(Genesis *g);
extern void recomp_00EA44(Genesis *g);
extern void recomp_00EA48(Genesis *g);
extern void recomp_00EA58(Genesis *g);
extern void recomp_00EA5A(Genesis *g);
extern void recomp_00EA5E(Genesis *g);
extern void recomp_00EA78(Genesis *g);
extern void recomp_00EA80(Genesis *g);
extern void recomp_00EA84(Genesis *g);
extern void recomp_00EA88(Genesis *g);
extern void recomp_00EAD8(Genesis *g);
extern void recomp_00EADC(Genesis *g);
extern void recomp_00EAEC(Genesis *g);
extern void recomp_00EAF2(Genesis *g);
extern void recomp_00EB02(Genesis *g);
extern void recomp_00EB92(Genesis *g);
extern void recomp_00EB98(Genesis *g);
extern void recomp_00EB9E(Genesis *g);
extern void recomp_00EBB0(Genesis *g);
extern void recomp_00EBBC(Genesis *g);
extern void recomp_00EBCE(Genesis *g);
extern void recomp_00EBD2(Genesis *g);
extern void recomp_00EBD6(Genesis *g);
extern void recomp_00EBDA(Genesis *g);
extern void recomp_00EBFA(Genesis *g);
extern void recomp_00EC02(Genesis *g);
extern void recomp_00EC06(Genesis *g);
extern void recomp_00EC0E(Genesis *g);
extern void recomp_00EC12(Genesis *g);
extern void recomp_00EC1C(Genesis *g);
extern void recomp_00EC26(Genesis *g);
extern void recomp_00EC32(Genesis *g);
extern void recomp_00EC36(Genesis *g);
extern void recomp_00EC3A(Genesis *g);
extern void recomp_00EC4E(Genesis *g);
extern void recomp_00EC56(Genesis *g);
extern void recomp_00EC5C(Genesis *g);
extern void recomp_00EC62(Genesis *g);
extern void recomp_00EC6C(Genesis *g);
extern void recomp_00EC72(Genesis *g);
extern void recomp_00EC78(Genesis *g);
extern void recomp_00EC80(Genesis *g);
extern void recomp_00EC86(Genesis *g);
extern void recomp_00EC8E(Genesis *g);
extern void recomp_00EC92(Genesis *g);
extern void recomp_00EC9C(Genesis *g);
extern void recomp_00EC9E(Genesis *g);
extern void recomp_00ECA6(Genesis *g);
extern void recomp_00ECAE(Genesis *g);
extern void recomp_00ECB4(Genesis *g);
extern void recomp_00ECD0(Genesis *g);
extern void recomp_00ECD4(Genesis *g);
extern void recomp_00ECE2(Genesis *g);
extern void recomp_00ECEA(Genesis *g);
extern void recomp_00ECEC(Genesis *g);
extern void recomp_00ECF2(Genesis *g);
extern void recomp_00ECFA(Genesis *g);
extern void recomp_00ED00(Genesis *g);
extern void recomp_00ED1C(Genesis *g);
extern void recomp_00ED20(Genesis *g);
extern void recomp_00ED2E(Genesis *g);
extern void recomp_00ED36(Genesis *g);
extern void recomp_00ED38(Genesis *g);
extern void recomp_00ED3E(Genesis *g);
extern void recomp_00ED4E(Genesis *g);
extern void recomp_00ED5A(Genesis *g);
extern void recomp_00ED62(Genesis *g);
extern void recomp_00ED70(Genesis *g);
extern void recomp_00ED78(Genesis *g);
extern void recomp_00ED86(Genesis *g);
extern void recomp_00ED8E(Genesis *g);
extern void recomp_00ED90(Genesis *g);
extern void recomp_00ED98(Genesis *g);
extern void recomp_00ED9E(Genesis *g);
extern void recomp_00EDA4(Genesis *g);
extern void recomp_00EDAC(Genesis *g);
extern void recomp_00EDBE(Genesis *g);
extern void recomp_00EDC2(Genesis *g);
extern void recomp_00EDE2(Genesis *g);
extern void recomp_00EDEA(Genesis *g);
extern void recomp_00EDEE(Genesis *g);
extern void recomp_00EDF6(Genesis *g);
extern void recomp_00EDFA(Genesis *g);
extern void recomp_00EE06(Genesis *g);
extern void recomp_00EE10(Genesis *g);
extern void recomp_00EE16(Genesis *g);
extern void recomp_00EE22(Genesis *g);
extern void recomp_00EE2E(Genesis *g);
extern void recomp_00EE3A(Genesis *g);
extern void recomp_00EE3E(Genesis *g);
extern void recomp_00EE50(Genesis *g);
extern void recomp_00EE54(Genesis *g);
extern void recomp_00EE58(Genesis *g);
extern void recomp_00EE5C(Genesis *g);
extern void recomp_00EE7C(Genesis *g);
extern void recomp_00EE80(Genesis *g);
extern void recomp_00EE84(Genesis *g);
extern void recomp_00EE90(Genesis *g);
extern void recomp_00EE94(Genesis *g);
extern void recomp_00EE9C(Genesis *g);
extern void recomp_00EEA0(Genesis *g);
extern void recomp_00EEAA(Genesis *g);
extern void recomp_00EEB4(Genesis *g);
extern void recomp_00EEC0(Genesis *g);
extern void recomp_00EEC4(Genesis *g);
extern void recomp_00EEC8(Genesis *g);
extern void recomp_00EEDC(Genesis *g);
extern void recomp_00EEE6(Genesis *g);
extern void recomp_00EEE8(Genesis *g);
extern void recomp_00EEF4(Genesis *g);
extern void recomp_00EEFA(Genesis *g);
extern void recomp_00EF04(Genesis *g);
extern void recomp_00EF0C(Genesis *g);
extern void recomp_00EF10(Genesis *g);
extern void recomp_00EF14(Genesis *g);
extern void recomp_00EF1A(Genesis *g);
extern void recomp_00EF20(Genesis *g);
extern void recomp_00EF2C(Genesis *g);
extern void recomp_00EF40(Genesis *g);
extern void recomp_00EF44(Genesis *g);
extern void recomp_00EF50(Genesis *g);
extern void recomp_00EF64(Genesis *g);
extern void recomp_00EF68(Genesis *g);
extern void recomp_00EF74(Genesis *g);
extern void recomp_00EF84(Genesis *g);
extern void recomp_00EF86(Genesis *g);
extern void recomp_00EF8E(Genesis *g);
extern void recomp_00EFA0(Genesis *g);
extern void recomp_00EFA4(Genesis *g);
extern void recomp_00EFA8(Genesis *g);
extern void recomp_00EFC8(Genesis *g);
extern void recomp_00EFD0(Genesis *g);
extern void recomp_00EFD4(Genesis *g);
extern void recomp_00EFDC(Genesis *g);
extern void recomp_00EFE0(Genesis *g);
extern void recomp_00EFEA(Genesis *g);
extern void recomp_00EFF6(Genesis *g);
extern void recomp_00EFFA(Genesis *g);
extern void recomp_00F000(Genesis *g);
extern void recomp_00F006(Genesis *g);
extern void recomp_00F008(Genesis *g);
extern void recomp_00F00E(Genesis *g);
extern void recomp_00F022(Genesis *g);
extern void recomp_00F026(Genesis *g);
extern void recomp_00F02A(Genesis *g);
extern void recomp_00F044(Genesis *g);
extern void recomp_00F048(Genesis *g);
extern void recomp_00F06E(Genesis *g);
extern void recomp_00F070(Genesis *g);
extern void recomp_00F072(Genesis *g);
extern void recomp_00F076(Genesis *g);
extern void recomp_00F07A(Genesis *g);
extern void recomp_00F082(Genesis *g);
extern void recomp_00F09E(Genesis *g);
extern void recomp_00F0A6(Genesis *g);
extern void recomp_00F0AA(Genesis *g);
extern void recomp_00F0BA(Genesis *g);
extern void recomp_00F0C0(Genesis *g);
extern void recomp_00F0EA(Genesis *g);
extern void recomp_00F0F0(Genesis *g);
extern void recomp_00F0FA(Genesis *g);
extern void recomp_00F0FC(Genesis *g);
extern void recomp_00F106(Genesis *g);
extern void recomp_00F10E(Genesis *g);
extern void recomp_00F118(Genesis *g);
extern void recomp_00F11A(Genesis *g);
extern void recomp_00F11E(Genesis *g);
extern void recomp_00F122(Genesis *g);
extern void recomp_00F12C(Genesis *g);
extern void recomp_00F130(Genesis *g);
extern void recomp_00F134(Genesis *g);
extern void recomp_00F142(Genesis *g);
extern void recomp_00F146(Genesis *g);
extern void recomp_00F15A(Genesis *g);
extern void recomp_00F162(Genesis *g);
extern void recomp_00F166(Genesis *g);
extern void recomp_00F16A(Genesis *g);
extern void recomp_00F172(Genesis *g);
extern void recomp_00F17A(Genesis *g);
extern void recomp_00F17C(Genesis *g);
extern void recomp_00F190(Genesis *g);
extern void recomp_00F1C0(Genesis *g);
extern void recomp_00F1C8(Genesis *g);
extern void recomp_00F1D0(Genesis *g);
extern void recomp_00F1DE(Genesis *g);
extern void recomp_00F216(Genesis *g);
extern void recomp_00F220(Genesis *g);
extern void recomp_00F230(Genesis *g);
extern void recomp_00F232(Genesis *g);
extern void recomp_00F23C(Genesis *g);
extern void recomp_00F250(Genesis *g);
extern void recomp_00F252(Genesis *g);
extern void recomp_00F266(Genesis *g);
extern void recomp_00F26E(Genesis *g);
extern void recomp_00F270(Genesis *g);
extern void recomp_00F28C(Genesis *g);
extern void recomp_00F28E(Genesis *g);
extern void recomp_00F29C(Genesis *g);
extern void recomp_00F2AE(Genesis *g);
extern void recomp_00F2B2(Genesis *g);
extern void recomp_00F2B8(Genesis *g);
extern void recomp_00F2D8(Genesis *g);
extern void recomp_00F2DA(Genesis *g);
extern void recomp_00F2F2(Genesis *g);
extern void recomp_00F2FE(Genesis *g);
extern void recomp_00F302(Genesis *g);
extern void recomp_00F308(Genesis *g);
extern void recomp_00F316(Genesis *g);
extern void recomp_00F31C(Genesis *g);
extern void recomp_00F31E(Genesis *g);
extern void recomp_00F324(Genesis *g);
extern void recomp_00F328(Genesis *g);
extern void recomp_00F336(Genesis *g);
extern void recomp_00F33C(Genesis *g);
extern void recomp_00F342(Genesis *g);
extern void recomp_00F34A(Genesis *g);
extern void recomp_00F34C(Genesis *g);
extern void recomp_00F3FC(Genesis *g);
extern void recomp_00F412(Genesis *g);
extern void recomp_00F416(Genesis *g);
extern void recomp_00F41A(Genesis *g);
extern void recomp_00F41E(Genesis *g);
extern void recomp_00F4A8(Genesis *g);
extern void recomp_00F4B0(Genesis *g);
extern void recomp_00F4BC(Genesis *g);
extern void recomp_00F4C2(Genesis *g);
extern void recomp_00F4C6(Genesis *g);
extern void recomp_00F4D0(Genesis *g);
extern void recomp_00F4D2(Genesis *g);
extern void recomp_00F4D8(Genesis *g);
extern void recomp_00F4E4(Genesis *g);
extern void recomp_00F4F8(Genesis *g);
extern void recomp_00F534(Genesis *g);
extern void recomp_00F544(Genesis *g);
extern void recomp_00F546(Genesis *g);
extern void recomp_00F550(Genesis *g);
extern void recomp_00F558(Genesis *g);
extern void recomp_00F55E(Genesis *g);
extern void recomp_00F568(Genesis *g);
extern void recomp_00F56A(Genesis *g);
extern void recomp_00F588(Genesis *g);
extern void recomp_00F58C(Genesis *g);
extern void recomp_00F59E(Genesis *g);
extern void recomp_00F5BA(Genesis *g);
extern void recomp_00F5BE(Genesis *g);
extern void recomp_00F5C2(Genesis *g);
extern void recomp_00F5C6(Genesis *g);
extern void recomp_00F5C8(Genesis *g);
extern void recomp_00F5CC(Genesis *g);
extern void recomp_00F5D0(Genesis *g);
extern void recomp_00F5D4(Genesis *g);
extern void recomp_00F5E0(Genesis *g);
extern void recomp_00F5E8(Genesis *g);
extern void recomp_00F5F0(Genesis *g);
extern void recomp_00F5F6(Genesis *g);
extern void recomp_00F604(Genesis *g);
extern void recomp_00F61E(Genesis *g);
extern void recomp_00F622(Genesis *g);
extern void recomp_00F626(Genesis *g);
extern void recomp_00F62A(Genesis *g);
extern void recomp_00F634(Genesis *g);
extern void recomp_00F694(Genesis *g);
extern void recomp_00F6A8(Genesis *g);
extern void recomp_00F6AE(Genesis *g);
extern void recomp_00F6C4(Genesis *g);
extern void recomp_00F6C8(Genesis *g);
extern void recomp_00F752(Genesis *g);
extern void recomp_00F756(Genesis *g);
extern void recomp_00F75C(Genesis *g);
extern void recomp_00F76A(Genesis *g);
extern void recomp_00F778(Genesis *g);
extern void recomp_00F790(Genesis *g);
extern void recomp_00F79C(Genesis *g);
extern void recomp_00F7A0(Genesis *g);
extern void recomp_00F7A4(Genesis *g);
extern void recomp_00F7AA(Genesis *g);
extern void recomp_00F7B2(Genesis *g);
extern void recomp_00F7BC(Genesis *g);
extern void recomp_00F7C4(Genesis *g);
extern void recomp_00F7CE(Genesis *g);
extern void recomp_00F7D8(Genesis *g);
extern void recomp_00F7DC(Genesis *g);
extern void recomp_00F7E0(Genesis *g);
extern void recomp_00F7F2(Genesis *g);
extern void recomp_00F7F8(Genesis *g);
extern void recomp_00F7FC(Genesis *g);
extern void recomp_00F812(Genesis *g);
extern void recomp_00F83A(Genesis *g);
extern void recomp_00F848(Genesis *g);
extern void recomp_00F854(Genesis *g);
extern void recomp_00F87C(Genesis *g);
extern void recomp_00F882(Genesis *g);
extern void recomp_00F88E(Genesis *g);
extern void recomp_00F89E(Genesis *g);
extern void recomp_00F8A4(Genesis *g);
extern void recomp_00F8B8(Genesis *g);
extern void recomp_00F8BC(Genesis *g);
extern void recomp_00F8C0(Genesis *g);
extern void recomp_00F8C4(Genesis *g);
extern void recomp_00F8CC(Genesis *g);
extern void recomp_00F8D2(Genesis *g);
extern void recomp_00F8D4(Genesis *g);
extern void recomp_00F8DA(Genesis *g);
extern void recomp_00F8DE(Genesis *g);
extern void recomp_00F922(Genesis *g);
extern void recomp_00F92A(Genesis *g);
extern void recomp_00F930(Genesis *g);
extern void recomp_00F936(Genesis *g);
extern void recomp_00F946(Genesis *g);
extern void recomp_00F950(Genesis *g);
extern void recomp_00F978(Genesis *g);
extern void recomp_00F980(Genesis *g);
extern void recomp_00F992(Genesis *g);
extern void recomp_00F996(Genesis *g);
extern void recomp_00F9B6(Genesis *g);
extern void recomp_00F9C2(Genesis *g);
extern void recomp_00F9C8(Genesis *g);
extern void recomp_00F9D2(Genesis *g);
extern void recomp_00F9E0(Genesis *g);
extern void recomp_00F9E4(Genesis *g);
extern void recomp_00F9E8(Genesis *g);
extern void recomp_00F9EA(Genesis *g);
extern void recomp_00F9EE(Genesis *g);
extern void recomp_00F9F2(Genesis *g);
extern void recomp_00F9F6(Genesis *g);
extern void recomp_00FA06(Genesis *g);
extern void recomp_00FA0C(Genesis *g);
extern void recomp_00FA2C(Genesis *g);
extern void recomp_00FA3C(Genesis *g);
extern void recomp_00FA40(Genesis *g);
extern void recomp_00FA4C(Genesis *g);
extern void recomp_00FA50(Genesis *g);
extern void recomp_00FA54(Genesis *g);
extern void recomp_00FA58(Genesis *g);
extern void recomp_00FA5C(Genesis *g);
extern void recomp_00FA5E(Genesis *g);
extern void recomp_00FA66(Genesis *g);
extern void recomp_00FA6A(Genesis *g);
extern void recomp_00FA7C(Genesis *g);
extern void recomp_00FA80(Genesis *g);
extern void recomp_00FA84(Genesis *g);
extern void recomp_00FA96(Genesis *g);
extern void recomp_00FAB6(Genesis *g);
extern void recomp_00FABA(Genesis *g);
extern void recomp_00FABE(Genesis *g);
extern void recomp_00FACC(Genesis *g);
extern void recomp_00FAD0(Genesis *g);
extern void recomp_00FAD8(Genesis *g);
extern void recomp_00FADE(Genesis *g);
extern void recomp_00FAE6(Genesis *g);
extern void recomp_00FAEE(Genesis *g);
extern void recomp_00FAF4(Genesis *g);
extern void recomp_00FAF6(Genesis *g);
extern void recomp_00FAFA(Genesis *g);
extern void recomp_00FAFE(Genesis *g);
extern void recomp_00FB08(Genesis *g);
extern void recomp_00FB14(Genesis *g);
extern void recomp_00FB1C(Genesis *g);
extern void recomp_00FB26(Genesis *g);
extern void recomp_00FB44(Genesis *g);
extern void recomp_00FB48(Genesis *g);
extern void recomp_00FB4A(Genesis *g);
extern void recomp_00FB4E(Genesis *g);
extern void recomp_00FB52(Genesis *g);
extern void recomp_00FB70(Genesis *g);
extern void recomp_00FB78(Genesis *g);
extern void recomp_00FB7E(Genesis *g);
extern void recomp_00FB8A(Genesis *g);
extern void recomp_00FB8E(Genesis *g);
extern void recomp_00FB92(Genesis *g);
extern void recomp_00FB98(Genesis *g);
extern void recomp_00FBA4(Genesis *g);
extern void recomp_00FBAC(Genesis *g);
extern void recomp_00FBAE(Genesis *g);
extern void recomp_00FBB6(Genesis *g);
extern void recomp_00FBBA(Genesis *g);
extern void recomp_00FBBE(Genesis *g);
extern void recomp_00FBC2(Genesis *g);
extern void recomp_00FBDC(Genesis *g);
extern void recomp_00FBE2(Genesis *g);
extern void recomp_00FBE8(Genesis *g);
extern void recomp_00FBEC(Genesis *g);
extern void recomp_00FBF0(Genesis *g);
extern void recomp_00FBF2(Genesis *g);
extern void recomp_00FBFA(Genesis *g);
extern void recomp_00FC0A(Genesis *g);
extern void recomp_00FC0E(Genesis *g);
extern void recomp_00FC12(Genesis *g);
extern void recomp_00FC14(Genesis *g);
extern void recomp_00FC18(Genesis *g);
extern void recomp_00FC20(Genesis *g);
extern void recomp_00FC22(Genesis *g);
extern void recomp_00FC26(Genesis *g);
extern void recomp_00FC2A(Genesis *g);
extern void recomp_00FC34(Genesis *g);
extern void recomp_00FC40(Genesis *g);
extern void recomp_00FC48(Genesis *g);
extern void recomp_00FC52(Genesis *g);
extern void recomp_00FC70(Genesis *g);
extern void recomp_00FC74(Genesis *g);
extern void recomp_00FCEA(Genesis *g);
extern void recomp_00FD14(Genesis *g);
extern void recomp_00FD20(Genesis *g);
extern void recomp_00FD90(Genesis *g);
extern void recomp_00FD92(Genesis *g);
extern void recomp_00FDA4(Genesis *g);
extern void recomp_00FDA8(Genesis *g);
extern void recomp_00FDBE(Genesis *g);
extern void recomp_00FDC8(Genesis *g);
extern void recomp_00FDEE(Genesis *g);
extern void recomp_00FDF4(Genesis *g);
extern void recomp_00FDFE(Genesis *g);
extern void recomp_00FE04(Genesis *g);
extern void recomp_00FE16(Genesis *g);
extern void recomp_00FE1E(Genesis *g);
extern void recomp_00FE26(Genesis *g);
extern void recomp_00FE5E(Genesis *g);
extern void recomp_00FE6A(Genesis *g);
extern void recomp_00FE76(Genesis *g);
extern void recomp_00FE80(Genesis *g);
extern void recomp_00FE8E(Genesis *g);
extern void recomp_00FE92(Genesis *g);
extern void recomp_00FE96(Genesis *g);
extern void recomp_00FE9A(Genesis *g);
extern void recomp_00FE9C(Genesis *g);
extern void recomp_00FEA6(Genesis *g);
extern void recomp_00FEAA(Genesis *g);
extern void recomp_00FEBA(Genesis *g);
extern void recomp_00FEC0(Genesis *g);
extern void recomp_00FED2(Genesis *g);
extern void recomp_00FEE4(Genesis *g);
extern void recomp_00FEEE(Genesis *g);
extern void recomp_00FEF6(Genesis *g);
extern void recomp_00FEFA(Genesis *g);
extern void recomp_00FF06(Genesis *g);
extern void recomp_00FF0A(Genesis *g);
extern void recomp_00FF0E(Genesis *g);
extern void recomp_00FF12(Genesis *g);
extern void recomp_00FF16(Genesis *g);
extern void recomp_00FF1A(Genesis *g);
extern void recomp_00FF1C(Genesis *g);
extern void recomp_00FF24(Genesis *g);
extern void recomp_00FF30(Genesis *g);
extern void recomp_00FF34(Genesis *g);
extern void recomp_00FF44(Genesis *g);
extern void recomp_00FF4A(Genesis *g);
extern void recomp_00FF66(Genesis *g);
extern void recomp_00FF82(Genesis *g);
extern void recomp_00FF94(Genesis *g);
extern void recomp_00FF9C(Genesis *g);
extern void recomp_00FFA4(Genesis *g);
extern void recomp_00FFD8(Genesis *g);
extern void recomp_00FFE6(Genesis *g);
extern void recomp_00FFEC(Genesis *g);
extern void recomp_00FFF0(Genesis *g);
extern void recomp_00FFF4(Genesis *g);
extern void recomp_00FFF8(Genesis *g);
extern void recomp_00FFFC(Genesis *g);
extern void recomp_010000(Genesis *g);
extern void recomp_010004(Genesis *g);
extern void recomp_010006(Genesis *g);
extern void recomp_010008(Genesis *g);
extern void recomp_010012(Genesis *g);
extern void recomp_01001A(Genesis *g);
extern void recomp_01001E(Genesis *g);
extern void recomp_010024(Genesis *g);
extern void recomp_01002E(Genesis *g);
extern void recomp_010036(Genesis *g);
extern void recomp_01004C(Genesis *g);
extern void recomp_010050(Genesis *g);
extern void recomp_010054(Genesis *g);
extern void recomp_01007E(Genesis *g);
extern void recomp_01008C(Genesis *g);
extern void recomp_010098(Genesis *g);
extern void recomp_0100AC(Genesis *g);
extern void recomp_0100B0(Genesis *g);
extern void recomp_0100B8(Genesis *g);
extern void recomp_0100CA(Genesis *g);
extern void recomp_0100DA(Genesis *g);
extern void recomp_0100EC(Genesis *g);
extern void recomp_0100FC(Genesis *g);
extern void recomp_010100(Genesis *g);
extern void recomp_010104(Genesis *g);
extern void recomp_010108(Genesis *g);
extern void recomp_010124(Genesis *g);
extern void recomp_01012C(Genesis *g);
extern void recomp_010130(Genesis *g);
extern void recomp_010132(Genesis *g);
extern void recomp_010136(Genesis *g);
extern void recomp_010140(Genesis *g);
extern void recomp_010142(Genesis *g);
extern void recomp_010144(Genesis *g);
extern void recomp_01014A(Genesis *g);
extern void recomp_01015C(Genesis *g);
extern void recomp_010170(Genesis *g);
extern void recomp_010186(Genesis *g);
extern void recomp_010188(Genesis *g);
extern void recomp_01018C(Genesis *g);
extern void recomp_010196(Genesis *g);
extern void recomp_0101B4(Genesis *g);
extern void recomp_0101B8(Genesis *g);
extern void recomp_0101BC(Genesis *g);
extern void recomp_0101C0(Genesis *g);
extern void recomp_0101C4(Genesis *g);
extern void recomp_0101C8(Genesis *g);
extern void recomp_0101CC(Genesis *g);
extern void recomp_0101D0(Genesis *g);
extern void recomp_0101F8(Genesis *g);
extern void recomp_0101FC(Genesis *g);
extern void recomp_010200(Genesis *g);
extern void recomp_010204(Genesis *g);
extern void recomp_010208(Genesis *g);
extern void recomp_01020C(Genesis *g);
extern void recomp_010218(Genesis *g);
extern void recomp_010268(Genesis *g);
extern void recomp_010274(Genesis *g);
extern void recomp_0102B0(Genesis *g);
extern void recomp_0102B8(Genesis *g);
extern void recomp_0102BC(Genesis *g);
extern void recomp_0102C6(Genesis *g);
extern void recomp_0102CE(Genesis *g);
extern void recomp_0102D6(Genesis *g);
extern void recomp_0102DC(Genesis *g);
extern void recomp_01032C(Genesis *g);
extern void recomp_010334(Genesis *g);
extern void recomp_010338(Genesis *g);
extern void recomp_01033C(Genesis *g);
extern void recomp_010350(Genesis *g);
extern void recomp_010358(Genesis *g);
extern void recomp_010366(Genesis *g);
extern void recomp_01036C(Genesis *g);
extern void recomp_010370(Genesis *g);
extern void recomp_010374(Genesis *g);
extern void recomp_010378(Genesis *g);
extern void recomp_010380(Genesis *g);
extern void recomp_01038C(Genesis *g);
extern void recomp_010394(Genesis *g);
extern void recomp_01039E(Genesis *g);
extern void recomp_0103A2(Genesis *g);
extern void recomp_0103A6(Genesis *g);
extern void recomp_0103AA(Genesis *g);
extern void recomp_0105E0(Genesis *g);
extern void recomp_0105EA(Genesis *g);
extern void recomp_0105EE(Genesis *g);
extern void recomp_0105FA(Genesis *g);
extern void recomp_0105FE(Genesis *g);
extern void recomp_010602(Genesis *g);
extern void recomp_010606(Genesis *g);
extern void recomp_010608(Genesis *g);
extern void recomp_01060C(Genesis *g);
extern void recomp_010610(Genesis *g);
extern void recomp_010614(Genesis *g);
extern void recomp_01061C(Genesis *g);
extern void recomp_010622(Genesis *g);
extern void recomp_01062A(Genesis *g);
extern void recomp_010634(Genesis *g);
extern void recomp_01063C(Genesis *g);
extern void recomp_010646(Genesis *g);
extern void recomp_01064C(Genesis *g);
extern void recomp_010654(Genesis *g);
extern void recomp_01065C(Genesis *g);
extern void recomp_010662(Genesis *g);
extern void recomp_010664(Genesis *g);
extern void recomp_010668(Genesis *g);
extern void recomp_01066C(Genesis *g);
extern void recomp_010670(Genesis *g);
extern void recomp_010676(Genesis *g);
extern void recomp_01067E(Genesis *g);
extern void recomp_010688(Genesis *g);
extern void recomp_010690(Genesis *g);
extern void recomp_01069A(Genesis *g);
extern void recomp_0106A4(Genesis *g);
extern void recomp_0106A8(Genesis *g);
extern void recomp_0106AC(Genesis *g);
extern void recomp_0106B8(Genesis *g);
extern void recomp_0106C0(Genesis *g);
extern void recomp_0106CE(Genesis *g);
extern void recomp_0106DA(Genesis *g);
extern void recomp_0106DE(Genesis *g);
extern void recomp_01084A(Genesis *g);
extern void recomp_010856(Genesis *g);
extern void recomp_010862(Genesis *g);
extern void recomp_01086A(Genesis *g);
extern void recomp_010874(Genesis *g);
extern void recomp_010878(Genesis *g);
extern void recomp_01087C(Genesis *g);
extern void recomp_010880(Genesis *g);
extern void recomp_010B02(Genesis *g);
extern void recomp_010B0E(Genesis *g);
extern void recomp_010B12(Genesis *g);
extern void recomp_010B1E(Genesis *g);
extern void recomp_010B26(Genesis *g);
extern void recomp_010B30(Genesis *g);
extern void recomp_010B34(Genesis *g);
extern void recomp_010B38(Genesis *g);
extern void recomp_010B3C(Genesis *g);
extern void recomp_011666(Genesis *g);
extern void recomp_011670(Genesis *g);
extern void recomp_011680(Genesis *g);
extern void recomp_011690(Genesis *g);
extern void recomp_0116A0(Genesis *g);
extern void recomp_0116A6(Genesis *g);
extern void recomp_0116B2(Genesis *g);
extern void recomp_0116BE(Genesis *g);
extern void recomp_0116C0(Genesis *g);
extern void recomp_0116C8(Genesis *g);
extern void recomp_0116D6(Genesis *g);
extern void recomp_0116E0(Genesis *g);
extern void recomp_0116EA(Genesis *g);
extern void recomp_0116F0(Genesis *g);
extern void recomp_011700(Genesis *g);
extern void recomp_011714(Genesis *g);
extern void recomp_011720(Genesis *g);
extern void recomp_011728(Genesis *g);
extern void recomp_01172A(Genesis *g);
extern void recomp_011730(Genesis *g);
extern void recomp_011740(Genesis *g);
extern void recomp_011752(Genesis *g);
extern void recomp_01175E(Genesis *g);
extern void recomp_011760(Genesis *g);
extern void recomp_011766(Genesis *g);
extern void recomp_011770(Genesis *g);
extern void recomp_011816(Genesis *g);
extern void recomp_011820(Genesis *g);
extern void recomp_011828(Genesis *g);
extern void recomp_01182C(Genesis *g);
extern void recomp_01182E(Genesis *g);
extern void recomp_011834(Genesis *g);
extern void recomp_01184C(Genesis *g);
extern void recomp_011856(Genesis *g);
extern void recomp_01185E(Genesis *g);
extern void recomp_011862(Genesis *g);
extern void recomp_011864(Genesis *g);
extern void recomp_011884(Genesis *g);
extern void recomp_01188E(Genesis *g);
extern void recomp_011896(Genesis *g);
extern void recomp_01189A(Genesis *g);
extern void recomp_01189C(Genesis *g);
extern void recomp_0118A4(Genesis *g);
extern void recomp_0118B2(Genesis *g);
extern void recomp_0118BE(Genesis *g);
extern void recomp_0118C8(Genesis *g);
extern void recomp_0118D0(Genesis *g);
extern void recomp_0118D4(Genesis *g);
extern void recomp_0118D6(Genesis *g);
extern void recomp_0118D8(Genesis *g);
extern void recomp_0118E2(Genesis *g);
extern void recomp_0118EA(Genesis *g);
extern void recomp_0118EE(Genesis *g);
extern void recomp_0118F0(Genesis *g);
extern void recomp_011924(Genesis *g);
extern void recomp_011934(Genesis *g);
extern void recomp_01193A(Genesis *g);
extern void recomp_011946(Genesis *g);
extern void recomp_011952(Genesis *g);
extern void recomp_011954(Genesis *g);
extern void recomp_01195C(Genesis *g);
extern void recomp_01196A(Genesis *g);
extern void recomp_011974(Genesis *g);
extern void recomp_01197E(Genesis *g);
extern void recomp_011984(Genesis *g);
extern void recomp_011994(Genesis *g);
extern void recomp_011A0E(Genesis *g);
extern void recomp_011A1C(Genesis *g);
extern void recomp_011A20(Genesis *g);
extern void recomp_011A26(Genesis *g);
extern void recomp_011A2A(Genesis *g);
extern void recomp_011A34(Genesis *g);
extern void recomp_011A38(Genesis *g);
extern void recomp_011A3A(Genesis *g);
extern void recomp_011A42(Genesis *g);
extern void recomp_011A46(Genesis *g);
extern void recomp_011A4A(Genesis *g);
extern void recomp_011A58(Genesis *g);
extern void recomp_011A60(Genesis *g);
extern void recomp_011A64(Genesis *g);
extern void recomp_011A66(Genesis *g);
extern void recomp_011AAC(Genesis *g);
extern void recomp_011AB2(Genesis *g);
extern void recomp_011AE2(Genesis *g);
extern void recomp_011AF0(Genesis *g);
extern void recomp_011AFA(Genesis *g);
extern void recomp_011B00(Genesis *g);
extern void recomp_011B06(Genesis *g);
extern void recomp_011B0C(Genesis *g);
extern void recomp_011B1A(Genesis *g);
extern void recomp_011B22(Genesis *g);
extern void recomp_011B24(Genesis *g);
extern void recomp_011B2A(Genesis *g);
extern void recomp_011B34(Genesis *g);
extern void recomp_011B38(Genesis *g);
extern void recomp_011B40(Genesis *g);
extern void recomp_011B46(Genesis *g);
extern void recomp_011B4A(Genesis *g);
extern void recomp_011B54(Genesis *g);
extern void recomp_011B5E(Genesis *g);
extern void recomp_011B62(Genesis *g);
extern void recomp_011B68(Genesis *g);
extern void recomp_011B72(Genesis *g);
extern void recomp_011C94(Genesis *g);
extern void recomp_011CA2(Genesis *g);
extern void recomp_011CA6(Genesis *g);
extern void recomp_011CAC(Genesis *g);
extern void recomp_011CB0(Genesis *g);
extern void recomp_011CB4(Genesis *g);
extern void recomp_011CB6(Genesis *g);
extern void recomp_011CBE(Genesis *g);
extern void recomp_011CC0(Genesis *g);
extern void recomp_011CC2(Genesis *g);
extern void recomp_011CC6(Genesis *g);
extern void recomp_011CD4(Genesis *g);
extern void recomp_011CDE(Genesis *g);
extern void recomp_011D2C(Genesis *g);
extern void recomp_011D32(Genesis *g);
extern void recomp_011D3A(Genesis *g);
extern void recomp_011D40(Genesis *g);
extern void recomp_011D4A(Genesis *g);
extern void recomp_011D4C(Genesis *g);
extern void recomp_011D64(Genesis *g);
extern void recomp_011E28(Genesis *g);
extern void recomp_011E30(Genesis *g);
extern void recomp_011E44(Genesis *g);
extern void recomp_011E46(Genesis *g);
extern void recomp_011E56(Genesis *g);
extern void recomp_011E58(Genesis *g);
extern void recomp_011E8E(Genesis *g);
extern void recomp_011E96(Genesis *g);
extern void recomp_011EF4(Genesis *g);
extern void recomp_011F0C(Genesis *g);
extern void recomp_011F0E(Genesis *g);
extern void recomp_011F40(Genesis *g);
extern void recomp_011F42(Genesis *g);
extern void recomp_011F4E(Genesis *g);
extern void recomp_011F7E(Genesis *g);
extern void recomp_011F86(Genesis *g);
extern void recomp_011F8E(Genesis *g);
extern void recomp_011F94(Genesis *g);
extern void recomp_011FAC(Genesis *g);
extern void recomp_011FB4(Genesis *g);
extern void recomp_011FC0(Genesis *g);
extern void recomp_011FC2(Genesis *g);
extern void recomp_011FC8(Genesis *g);
extern void recomp_011FCE(Genesis *g);
extern void recomp_011FD4(Genesis *g);
extern void recomp_011FE2(Genesis *g);
extern void recomp_011FE6(Genesis *g);
extern void recomp_011FE8(Genesis *g);
extern void recomp_011FEA(Genesis *g);
extern void recomp_011FF0(Genesis *g);
extern void recomp_011FFE(Genesis *g);
extern void recomp_01201A(Genesis *g);
extern void recomp_01201C(Genesis *g);
extern void recomp_01201E(Genesis *g);
extern void recomp_012022(Genesis *g);
extern void recomp_012034(Genesis *g);
extern void recomp_012042(Genesis *g);
extern void recomp_012060(Genesis *g);
extern void recomp_012064(Genesis *g);
extern void recomp_01206A(Genesis *g);
extern void recomp_012076(Genesis *g);
extern void recomp_012082(Genesis *g);
extern void recomp_01208E(Genesis *g);
extern void recomp_012096(Genesis *g);
extern void recomp_01209E(Genesis *g);
extern void recomp_0120A4(Genesis *g);
extern void recomp_0120BC(Genesis *g);
extern void recomp_0120C4(Genesis *g);
extern void recomp_0120D0(Genesis *g);
extern void recomp_0120D2(Genesis *g);
extern void recomp_0120D8(Genesis *g);
extern void recomp_0120DE(Genesis *g);
extern void recomp_0120E4(Genesis *g);
extern void recomp_0120F2(Genesis *g);
extern void recomp_0120F6(Genesis *g);
extern void recomp_0120F8(Genesis *g);
extern void recomp_0120FA(Genesis *g);
extern void recomp_012100(Genesis *g);
extern void recomp_01210E(Genesis *g);
extern void recomp_01212A(Genesis *g);
extern void recomp_01212C(Genesis *g);
extern void recomp_01212E(Genesis *g);
extern void recomp_012132(Genesis *g);
extern void recomp_012144(Genesis *g);
extern void recomp_012152(Genesis *g);
extern void recomp_012172(Genesis *g);
extern void recomp_012176(Genesis *g);
extern void recomp_01217C(Genesis *g);
extern void recomp_012182(Genesis *g);
extern void recomp_012190(Genesis *g);
extern void recomp_0121A6(Genesis *g);
extern void recomp_0121AC(Genesis *g);
extern void recomp_0121AE(Genesis *g);
extern void recomp_0121B2(Genesis *g);
extern void recomp_0121C2(Genesis *g);
extern void recomp_0121CA(Genesis *g);
extern void recomp_0121EA(Genesis *g);
extern void recomp_0121F8(Genesis *g);
extern void recomp_0121FE(Genesis *g);
extern void recomp_012212(Genesis *g);
extern void recomp_012214(Genesis *g);
extern void recomp_012216(Genesis *g);
extern void recomp_01221A(Genesis *g);
extern void recomp_01222C(Genesis *g);
extern void recomp_012242(Genesis *g);
extern void recomp_012248(Genesis *g);
extern void recomp_01224C(Genesis *g);
extern void recomp_01225A(Genesis *g);
extern void recomp_012264(Genesis *g);
extern void recomp_01226C(Genesis *g);
extern void recomp_01227C(Genesis *g);
extern void recomp_01228E(Genesis *g);
extern void recomp_0122C6(Genesis *g);
extern void recomp_0122E6(Genesis *g);
extern void recomp_0122F2(Genesis *g);
extern void recomp_0122FC(Genesis *g);
extern void recomp_0122FE(Genesis *g);
extern void recomp_01230C(Genesis *g);
extern void recomp_012350(Genesis *g);
extern void recomp_012352(Genesis *g);
extern void recomp_012362(Genesis *g);
extern void recomp_012378(Genesis *g);
extern void recomp_012384(Genesis *g);
extern void recomp_012390(Genesis *g);
extern void recomp_01239E(Genesis *g);
extern void recomp_0123BC(Genesis *g);
extern void recomp_0123C4(Genesis *g);
extern void recomp_0123CE(Genesis *g);
extern void recomp_0123D0(Genesis *g);
extern void recomp_0123D6(Genesis *g);
extern void recomp_0123DC(Genesis *g);
extern void recomp_0123E8(Genesis *g);
extern void recomp_0123F2(Genesis *g);
extern void recomp_0123F4(Genesis *g);
extern void recomp_0123FA(Genesis *g);
extern void recomp_012408(Genesis *g);
extern void recomp_01240C(Genesis *g);
extern void recomp_01240E(Genesis *g);
extern void recomp_012410(Genesis *g);
extern void recomp_012416(Genesis *g);
extern void recomp_012424(Genesis *g);
extern void recomp_012436(Genesis *g);
extern void recomp_01243C(Genesis *g);
extern void recomp_01243E(Genesis *g);
extern void recomp_012444(Genesis *g);
extern void recomp_01246C(Genesis *g);
extern void recomp_012470(Genesis *g);
extern void recomp_012490(Genesis *g);
extern void recomp_012498(Genesis *g);
extern void recomp_0124A8(Genesis *g);
extern void recomp_0124AC(Genesis *g);
extern void recomp_0124B4(Genesis *g);
extern void recomp_0124BA(Genesis *g);
extern void recomp_0124C2(Genesis *g);
extern void recomp_0124D0(Genesis *g);
extern void recomp_0124D6(Genesis *g);
extern void recomp_0124DA(Genesis *g);
extern void recomp_0124DC(Genesis *g);
extern void recomp_0124E2(Genesis *g);
extern void recomp_0124E4(Genesis *g);
extern void recomp_0124E8(Genesis *g);
extern void recomp_0124F0(Genesis *g);
extern void recomp_0124F8(Genesis *g);
extern void recomp_0124FE(Genesis *g);
extern void recomp_012516(Genesis *g);
extern void recomp_012518(Genesis *g);
extern void recomp_01251C(Genesis *g);
extern void recomp_012526(Genesis *g);
extern void recomp_01252A(Genesis *g);
extern void recomp_01252C(Genesis *g);
extern void recomp_012536(Genesis *g);
extern void recomp_012548(Genesis *g);
extern void recomp_012560(Genesis *g);
extern void recomp_012572(Genesis *g);
extern void recomp_01257E(Genesis *g);
extern void recomp_012596(Genesis *g);
extern void recomp_012598(Genesis *g);
extern void recomp_01259C(Genesis *g);
extern void recomp_0125C0(Genesis *g);
extern void recomp_0125E2(Genesis *g);
extern void recomp_0125E6(Genesis *g);
extern void recomp_0125F2(Genesis *g);
extern void recomp_0125FC(Genesis *g);
extern void recomp_012620(Genesis *g);
extern void recomp_01263A(Genesis *g);
extern void recomp_012642(Genesis *g);
extern void recomp_01264A(Genesis *g);
extern void recomp_012650(Genesis *g);
extern void recomp_01266A(Genesis *g);
extern void recomp_01266E(Genesis *g);
extern void recomp_012676(Genesis *g);
extern void recomp_012680(Genesis *g);
extern void recomp_012682(Genesis *g);
extern void recomp_012688(Genesis *g);
extern void recomp_01268E(Genesis *g);
extern void recomp_012694(Genesis *g);
extern void recomp_0126A0(Genesis *g);
extern void recomp_0126A4(Genesis *g);
extern void recomp_0126A6(Genesis *g);
extern void recomp_0126A8(Genesis *g);
extern void recomp_0126AE(Genesis *g);
extern void recomp_0126BA(Genesis *g);
extern void recomp_0126BE(Genesis *g);
extern void recomp_0126C0(Genesis *g);
extern void recomp_0126D0(Genesis *g);
extern void recomp_0126DA(Genesis *g);
extern void recomp_0126E0(Genesis *g);
extern void recomp_0126EC(Genesis *g);
extern void recomp_0126F0(Genesis *g);
extern void recomp_0126F2(Genesis *g);
extern void recomp_012700(Genesis *g);
extern void recomp_012706(Genesis *g);
extern void recomp_01270A(Genesis *g);
extern void recomp_01270C(Genesis *g);
extern void recomp_012712(Genesis *g);
extern void recomp_012714(Genesis *g);
extern void recomp_012718(Genesis *g);
extern void recomp_012720(Genesis *g);
extern void recomp_012728(Genesis *g);
extern void recomp_01274A(Genesis *g);
extern void recomp_01274C(Genesis *g);
extern void recomp_01274E(Genesis *g);
extern void recomp_012758(Genesis *g);
extern void recomp_01275C(Genesis *g);
extern void recomp_01275E(Genesis *g);
extern void recomp_01276A(Genesis *g);
extern void recomp_01279C(Genesis *g);
extern void recomp_0127A0(Genesis *g);
extern void recomp_0127B8(Genesis *g);
extern void recomp_0127C2(Genesis *g);
extern void recomp_0127C8(Genesis *g);
extern void recomp_0127D2(Genesis *g);
extern void recomp_0127D6(Genesis *g);
extern void recomp_0127E2(Genesis *g);
extern void recomp_0127E6(Genesis *g);
extern void recomp_0127EA(Genesis *g);
extern void recomp_0127F8(Genesis *g);
extern void recomp_01280C(Genesis *g);
extern void recomp_012818(Genesis *g);
extern void recomp_012822(Genesis *g);
extern void recomp_01283A(Genesis *g);
extern void recomp_01284A(Genesis *g);
extern void recomp_012854(Genesis *g);
extern void recomp_01285A(Genesis *g);
extern void recomp_01285C(Genesis *g);
extern void recomp_012870(Genesis *g);
extern void recomp_01287A(Genesis *g);
extern void recomp_012882(Genesis *g);
extern void recomp_01288A(Genesis *g);
extern void recomp_012892(Genesis *g);
extern void recomp_012898(Genesis *g);
extern void recomp_0128A2(Genesis *g);
extern void recomp_0128A4(Genesis *g);
extern void recomp_0128B0(Genesis *g);
extern void recomp_0128B6(Genesis *g);
extern void recomp_0128C2(Genesis *g);
extern void recomp_0128C4(Genesis *g);
extern void recomp_0128C8(Genesis *g);
extern void recomp_01292E(Genesis *g);
extern void recomp_012932(Genesis *g);
extern void recomp_01293E(Genesis *g);
extern void recomp_012940(Genesis *g);
extern void recomp_01294E(Genesis *g);
extern void recomp_012952(Genesis *g);
extern void recomp_01295E(Genesis *g);
extern void recomp_012962(Genesis *g);
extern void recomp_012966(Genesis *g);
extern void recomp_01297A(Genesis *g);
extern void recomp_01299A(Genesis *g);
extern void recomp_0129A8(Genesis *g);
extern void recomp_0129B4(Genesis *g);
extern void recomp_0129B8(Genesis *g);
extern void recomp_0129C8(Genesis *g);
extern void recomp_0129CA(Genesis *g);
extern void recomp_0129CE(Genesis *g);
extern void recomp_0129D2(Genesis *g);
extern void recomp_0129F8(Genesis *g);
extern void recomp_012A04(Genesis *g);
extern void recomp_012A0C(Genesis *g);
extern void recomp_012A1C(Genesis *g);
extern void recomp_012A3C(Genesis *g);
extern void recomp_012A44(Genesis *g);
extern void recomp_012A46(Genesis *g);
extern void recomp_012A4E(Genesis *g);
extern void recomp_012A50(Genesis *g);
extern void recomp_012A58(Genesis *g);
extern void recomp_012A60(Genesis *g);
extern void recomp_012A62(Genesis *g);
extern void recomp_012A66(Genesis *g);
extern void recomp_012A6A(Genesis *g);
extern void recomp_012A6E(Genesis *g);
extern void recomp_012A70(Genesis *g);
extern void recomp_012A7A(Genesis *g);
extern void recomp_012A86(Genesis *g);
extern void recomp_012A8C(Genesis *g);
extern void recomp_012A92(Genesis *g);
extern void recomp_012A9C(Genesis *g);
extern void recomp_012AAE(Genesis *g);
extern void recomp_012AC2(Genesis *g);
extern void recomp_012AC4(Genesis *g);
extern void recomp_012ACE(Genesis *g);
extern void recomp_012AD4(Genesis *g);
extern void recomp_012AE0(Genesis *g);
extern void recomp_012AE6(Genesis *g);
extern void recomp_012AF0(Genesis *g);
extern void recomp_012AFA(Genesis *g);
extern void recomp_012B0C(Genesis *g);
extern void recomp_012B0E(Genesis *g);
extern void recomp_012B18(Genesis *g);
extern void recomp_012B24(Genesis *g);
extern void recomp_012B28(Genesis *g);
extern void recomp_012B2E(Genesis *g);
extern void recomp_012B38(Genesis *g);
extern void recomp_012B46(Genesis *g);
extern void recomp_012B48(Genesis *g);
extern void recomp_012B58(Genesis *g);
extern void recomp_012B64(Genesis *g);
extern void recomp_012B68(Genesis *g);
extern void recomp_012B6E(Genesis *g);
extern void recomp_012B78(Genesis *g);
extern void recomp_012B86(Genesis *g);
extern void recomp_012B88(Genesis *g);
extern void recomp_012B98(Genesis *g);
extern void recomp_012B9E(Genesis *g);
extern void recomp_012BA6(Genesis *g);
extern void recomp_012BAE(Genesis *g);
extern void recomp_012BB6(Genesis *g);
extern void recomp_012BBE(Genesis *g);
extern void recomp_012BC6(Genesis *g);
extern void recomp_012BCE(Genesis *g);
extern void recomp_012BD6(Genesis *g);
extern void recomp_012BDE(Genesis *g);
extern void recomp_012BE6(Genesis *g);
extern void recomp_012BEE(Genesis *g);
extern void recomp_012BF6(Genesis *g);
extern void recomp_012BFC(Genesis *g);
extern void recomp_012CA2(Genesis *g);
extern void recomp_012CB2(Genesis *g);
extern void recomp_012CCC(Genesis *g);
extern void recomp_012CDE(Genesis *g);
extern void recomp_012CE8(Genesis *g);
extern void recomp_012CEE(Genesis *g);
extern void recomp_012CF2(Genesis *g);
extern void recomp_012CF8(Genesis *g);
extern void recomp_012CFA(Genesis *g);
extern void recomp_012CFC(Genesis *g);
extern void recomp_012D0A(Genesis *g);
extern void recomp_012D0C(Genesis *g);
extern void recomp_012D0E(Genesis *g);
extern void recomp_012D14(Genesis *g);
extern void recomp_012D1E(Genesis *g);
extern void recomp_012D24(Genesis *g);
extern void recomp_012D26(Genesis *g);
extern void recomp_012D2C(Genesis *g);
extern void recomp_012D30(Genesis *g);
extern void recomp_012D38(Genesis *g);
extern void recomp_012D44(Genesis *g);
extern void recomp_012D4A(Genesis *g);
extern void recomp_012D52(Genesis *g);
extern void recomp_012D54(Genesis *g);
extern void recomp_012D58(Genesis *g);
extern void recomp_012D8A(Genesis *g);
extern void recomp_012DEA(Genesis *g);
extern void recomp_012DF6(Genesis *g);
extern void recomp_012E08(Genesis *g);
extern void recomp_012E0A(Genesis *g);
extern void recomp_012E66(Genesis *g);
extern void recomp_012E6E(Genesis *g);
extern void recomp_012E78(Genesis *g);
extern void recomp_012E80(Genesis *g);
extern void recomp_012E82(Genesis *g);
extern void recomp_012EB6(Genesis *g);
extern void recomp_012F56(Genesis *g);
extern void recomp_012F62(Genesis *g);
extern void recomp_012F86(Genesis *g);
extern void recomp_012FAE(Genesis *g);
extern void recomp_012FB4(Genesis *g);
extern void recomp_012FDA(Genesis *g);
extern void recomp_012FF2(Genesis *g);
extern void recomp_012FF8(Genesis *g);
extern void recomp_013038(Genesis *g);
extern void recomp_013044(Genesis *g);
extern void recomp_01304A(Genesis *g);
extern void recomp_013062(Genesis *g);
extern void recomp_0130A2(Genesis *g);
extern void recomp_0130AE(Genesis *g);
extern void recomp_0130B4(Genesis *g);
extern void recomp_01310C(Genesis *g);
extern void recomp_01311A(Genesis *g);
extern void recomp_013160(Genesis *g);
extern void recomp_013172(Genesis *g);
extern void recomp_01317C(Genesis *g);
extern void recomp_013182(Genesis *g);
extern void recomp_013184(Genesis *g);
extern void recomp_01318A(Genesis *g);
extern void recomp_01318C(Genesis *g);
extern void recomp_0131CE(Genesis *g);
extern void recomp_0131D4(Genesis *g);
extern void recomp_0131FE(Genesis *g);
extern void recomp_0134A4(Genesis *g);
extern void recomp_0134B0(Genesis *g);
extern void recomp_0134B6(Genesis *g);
extern void recomp_0134C0(Genesis *g);
extern void recomp_0134C6(Genesis *g);
extern void recomp_0134D0(Genesis *g);
extern void recomp_0134DA(Genesis *g);
extern void recomp_0134EC(Genesis *g);
extern void recomp_013504(Genesis *g);
extern void recomp_01350A(Genesis *g);
extern void recomp_013516(Genesis *g);
extern void recomp_01351C(Genesis *g);
extern void recomp_01351E(Genesis *g);
extern void recomp_013526(Genesis *g);
extern void recomp_01352A(Genesis *g);
extern void recomp_013532(Genesis *g);
extern void recomp_013534(Genesis *g);
extern void recomp_013552(Genesis *g);
extern void recomp_01355A(Genesis *g);
extern void recomp_013566(Genesis *g);
extern void recomp_0135C6(Genesis *g);
extern void recomp_0135D4(Genesis *g);
extern void recomp_0135E6(Genesis *g);
extern void recomp_0135EE(Genesis *g);
extern void recomp_0135F0(Genesis *g);
extern void recomp_013612(Genesis *g);
extern void recomp_013632(Genesis *g);
extern void recomp_01363A(Genesis *g);
extern void recomp_01368E(Genesis *g);
extern void recomp_01369A(Genesis *g);
extern void recomp_0136A0(Genesis *g);
extern void recomp_0136B2(Genesis *g);
extern void recomp_0136BA(Genesis *g);
extern void recomp_01371A(Genesis *g);
extern void recomp_013728(Genesis *g);
extern void recomp_01373A(Genesis *g);
extern void recomp_013742(Genesis *g);
extern void recomp_0137D0(Genesis *g);
extern void recomp_0137D8(Genesis *g);
extern void recomp_0137DC(Genesis *g);
extern void recomp_0137DE(Genesis *g);
extern void recomp_0137EA(Genesis *g);
extern void recomp_013836(Genesis *g);
extern void recomp_01384E(Genesis *g);
extern void recomp_013852(Genesis *g);
extern void recomp_01385C(Genesis *g);
extern void recomp_0138E8(Genesis *g);
extern void recomp_01399A(Genesis *g);
extern void recomp_013AB6(Genesis *g);
extern void recomp_013B84(Genesis *g);
extern void recomp_013B88(Genesis *g);
extern void recomp_013BAA(Genesis *g);
extern void recomp_013BAC(Genesis *g);
extern void recomp_013BB0(Genesis *g);
extern void recomp_014542(Genesis *g);
extern void recomp_014560(Genesis *g);
extern void recomp_01457E(Genesis *g);
extern void recomp_01459C(Genesis *g);
extern void recomp_0145BA(Genesis *g);
extern void recomp_0145D8(Genesis *g);
extern void recomp_0145F6(Genesis *g);
extern void recomp_014614(Genesis *g);
extern void recomp_014632(Genesis *g);
extern void recomp_014650(Genesis *g);
extern void recomp_01466E(Genesis *g);
extern void recomp_01468C(Genesis *g);
extern void recomp_0146B6(Genesis *g);
extern void recomp_0146BA(Genesis *g);
extern void recomp_0146D0(Genesis *g);
extern void recomp_0146DC(Genesis *g);
extern void recomp_0146F4(Genesis *g);
extern void recomp_01472E(Genesis *g);
extern void recomp_01473A(Genesis *g);
extern void recomp_014746(Genesis *g);
extern void recomp_014752(Genesis *g);
extern void recomp_014768(Genesis *g);
extern void recomp_01477E(Genesis *g);
extern void recomp_0147A8(Genesis *g);
extern void recomp_0147DE(Genesis *g);
extern void recomp_0147F4(Genesis *g);
extern void recomp_014812(Genesis *g);
extern void recomp_014830(Genesis *g);
extern void recomp_01484E(Genesis *g);
extern void recomp_01486C(Genesis *g);
extern void recomp_01488A(Genesis *g);
extern void recomp_0148A8(Genesis *g);
extern void recomp_0148E6(Genesis *g);
extern void recomp_014974(Genesis *g);
extern void recomp_014992(Genesis *g);
extern void recomp_0149B0(Genesis *g);
extern void recomp_0149CE(Genesis *g);
extern void recomp_0149EC(Genesis *g);
extern void recomp_014A0A(Genesis *g);
extern void recomp_014A28(Genesis *g);
extern void recomp_014A46(Genesis *g);
extern void recomp_014A64(Genesis *g);
extern void recomp_014A82(Genesis *g);
extern void recomp_014AA0(Genesis *g);
extern void recomp_014ACA(Genesis *g);
extern void recomp_014ACE(Genesis *g);
extern void recomp_014AE4(Genesis *g);
extern void recomp_014AF0(Genesis *g);
extern void recomp_014B08(Genesis *g);
extern void recomp_014B42(Genesis *g);
extern void recomp_014B4E(Genesis *g);
extern void recomp_014B5A(Genesis *g);
extern void recomp_014B66(Genesis *g);
extern void recomp_014B7C(Genesis *g);
extern void recomp_014B92(Genesis *g);
extern void recomp_014BBC(Genesis *g);
extern void recomp_014BF2(Genesis *g);
extern void recomp_014C08(Genesis *g);
extern void recomp_014C26(Genesis *g);
extern void recomp_014C44(Genesis *g);
extern void recomp_014C62(Genesis *g);
extern void recomp_014C80(Genesis *g);
extern void recomp_014C9E(Genesis *g);
extern void recomp_014CBC(Genesis *g);
extern void recomp_014CFA(Genesis *g);
extern void recomp_014D80(Genesis *g);
extern void recomp_014D96(Genesis *g);
extern void recomp_014DAC(Genesis *g);
extern void recomp_014DC2(Genesis *g);
extern void recomp_014DD8(Genesis *g);
extern void recomp_014DEE(Genesis *g);
extern void recomp_014E04(Genesis *g);
extern void recomp_014E1A(Genesis *g);
extern void recomp_014E30(Genesis *g);
extern void recomp_014E46(Genesis *g);
extern void recomp_014E5C(Genesis *g);
extern void recomp_014E7E(Genesis *g);
extern void recomp_014E86(Genesis *g);
extern void recomp_014E94(Genesis *g);
extern void recomp_014E9C(Genesis *g);
extern void recomp_014EE2(Genesis *g);
extern void recomp_014EEE(Genesis *g);
extern void recomp_014EFA(Genesis *g);
extern void recomp_014F06(Genesis *g);
extern void recomp_014F14(Genesis *g);
extern void recomp_014F22(Genesis *g);
extern void recomp_014F44(Genesis *g);
extern void recomp_014F7A(Genesis *g);
extern void recomp_014FA2(Genesis *g);
extern void recomp_014FBC(Genesis *g);
extern void recomp_014FCE(Genesis *g);
extern void recomp_014FE4(Genesis *g);
extern void recomp_014FFA(Genesis *g);
extern void recomp_015010(Genesis *g);
extern void recomp_015026(Genesis *g);
extern void recomp_01505C(Genesis *g);
extern void recomp_01506E(Genesis *g);
extern void recomp_015080(Genesis *g);
extern void recomp_015092(Genesis *g);
extern void recomp_0150A4(Genesis *g);
extern void recomp_0150B6(Genesis *g);
extern void recomp_0150C8(Genesis *g);
extern void recomp_0150DA(Genesis *g);
extern void recomp_0150EC(Genesis *g);
extern void recomp_0150FE(Genesis *g);
extern void recomp_015110(Genesis *g);
extern void recomp_015122(Genesis *g);
extern void recomp_015134(Genesis *g);
extern void recomp_015146(Genesis *g);
extern void recomp_01515A(Genesis *g);
extern void recomp_01516E(Genesis *g);
extern void recomp_015182(Genesis *g);
extern void recomp_015196(Genesis *g);
extern void recomp_0151AA(Genesis *g);
extern void recomp_0151BE(Genesis *g);
extern void recomp_0151D2(Genesis *g);
extern void recomp_0151E6(Genesis *g);
extern void recomp_0151FA(Genesis *g);
extern void recomp_01520E(Genesis *g);
extern void recomp_015222(Genesis *g);
extern void recomp_015236(Genesis *g);
extern void recomp_0152A4(Genesis *g);
extern void recomp_0152AE(Genesis *g);
extern void recomp_0152CC(Genesis *g);
extern void recomp_0152EA(Genesis *g);
extern void recomp_015308(Genesis *g);
extern void recomp_015326(Genesis *g);
extern void recomp_015344(Genesis *g);
extern void recomp_015362(Genesis *g);
extern void recomp_015380(Genesis *g);
extern void recomp_01539E(Genesis *g);
extern void recomp_0153BC(Genesis *g);
extern void recomp_0153DA(Genesis *g);
extern void recomp_0153F8(Genesis *g);
extern void recomp_015422(Genesis *g);
extern void recomp_015426(Genesis *g);
extern void recomp_01543C(Genesis *g);
extern void recomp_015444(Genesis *g);
extern void recomp_01545C(Genesis *g);
extern void recomp_01548E(Genesis *g);
extern void recomp_0154CA(Genesis *g);
extern void recomp_0154E0(Genesis *g);
extern void recomp_01550A(Genesis *g);
extern void recomp_015540(Genesis *g);
extern void recomp_015556(Genesis *g);
extern void recomp_015574(Genesis *g);
extern void recomp_015592(Genesis *g);
extern void recomp_0155B0(Genesis *g);
extern void recomp_0155CE(Genesis *g);
extern void recomp_0155EC(Genesis *g);
extern void recomp_01560A(Genesis *g);
extern void recomp_015648(Genesis *g);
extern void recomp_0156EE(Genesis *g);
extern void recomp_015768(Genesis *g);
extern void recomp_01576A(Genesis *g);
extern void recomp_015786(Genesis *g);
extern void recomp_015788(Genesis *g);
extern void recomp_0157D8(Genesis *g);
extern void recomp_0157E6(Genesis *g);
extern void recomp_0157F6(Genesis *g);
extern void recomp_0157FE(Genesis *g);
extern void recomp_015804(Genesis *g);
extern void recomp_015808(Genesis *g);
extern void recomp_015822(Genesis *g);
extern void recomp_015826(Genesis *g);
extern void recomp_01583A(Genesis *g);
extern void recomp_01584E(Genesis *g);
extern void recomp_015858(Genesis *g);
extern void recomp_01585E(Genesis *g);
extern void recomp_01586C(Genesis *g);
extern void recomp_015870(Genesis *g);
extern void recomp_015878(Genesis *g);
extern void recomp_015880(Genesis *g);
extern void recomp_015888(Genesis *g);
extern void recomp_015890(Genesis *g);
extern void recomp_015898(Genesis *g);
extern void recomp_01589C(Genesis *g);
extern void recomp_0158A4(Genesis *g);
extern void recomp_0158A6(Genesis *g);
extern void recomp_0158B0(Genesis *g);
extern void recomp_0158C2(Genesis *g);
extern void recomp_0158C6(Genesis *g);
extern void recomp_0158D0(Genesis *g);
extern void recomp_0158D6(Genesis *g);
extern void recomp_0158EA(Genesis *g);
extern void recomp_0158EE(Genesis *g);
extern void recomp_0158F6(Genesis *g);
extern void recomp_0158F8(Genesis *g);
extern void recomp_015908(Genesis *g);
extern void recomp_015912(Genesis *g);
extern void recomp_015918(Genesis *g);
extern void recomp_01591C(Genesis *g);
extern void recomp_015926(Genesis *g);
extern void recomp_015928(Genesis *g);
extern void recomp_01592C(Genesis *g);
extern void recomp_015930(Genesis *g);
extern void recomp_015936(Genesis *g);
extern void recomp_01594A(Genesis *g);
extern void recomp_015978(Genesis *g);
extern void recomp_01597E(Genesis *g);
extern void recomp_015980(Genesis *g);
extern void recomp_01598A(Genesis *g);
extern void recomp_01598C(Genesis *g);
extern void recomp_015994(Genesis *g);
extern void recomp_01599A(Genesis *g);
extern void recomp_0159A4(Genesis *g);
extern void recomp_0159BE(Genesis *g);
extern void recomp_0159C0(Genesis *g);
extern void recomp_0159D4(Genesis *g);
extern void recomp_0159DE(Genesis *g);
extern void recomp_0159E2(Genesis *g);
extern void recomp_015A08(Genesis *g);
extern void recomp_015A0A(Genesis *g);
extern void recomp_015A36(Genesis *g);
extern void recomp_015A5C(Genesis *g);
extern void recomp_015A60(Genesis *g);
extern void recomp_015A64(Genesis *g);
extern void recomp_015A72(Genesis *g);
extern void recomp_015A7A(Genesis *g);
extern void recomp_015A82(Genesis *g);
extern void recomp_015A84(Genesis *g);
extern void recomp_015A8E(Genesis *g);
extern void recomp_015A94(Genesis *g);
extern void recomp_015AAE(Genesis *g);
extern void recomp_015AB2(Genesis *g);
extern void recomp_015AB6(Genesis *g);
extern void recomp_015AC0(Genesis *g);
extern void recomp_015AF2(Genesis *g);
extern void recomp_015AFC(Genesis *g);
extern void recomp_015B02(Genesis *g);
extern void recomp_015B0C(Genesis *g);
extern void recomp_015B12(Genesis *g);
extern void recomp_015B20(Genesis *g);
extern void recomp_015B22(Genesis *g);
extern void recomp_015B26(Genesis *g);
extern void recomp_015B28(Genesis *g);
extern void recomp_015B38(Genesis *g);
extern void recomp_015B40(Genesis *g);
extern void recomp_015B44(Genesis *g);
extern void recomp_015B4C(Genesis *g);
extern void recomp_015B54(Genesis *g);
extern void recomp_015B5C(Genesis *g);
extern void recomp_015B62(Genesis *g);
extern void recomp_015B6A(Genesis *g);
extern void recomp_015B72(Genesis *g);
extern void recomp_015B7A(Genesis *g);
extern void recomp_015B82(Genesis *g);
extern void recomp_015B8A(Genesis *g);
extern void recomp_015B92(Genesis *g);
extern void recomp_015BA2(Genesis *g);
extern void recomp_015BA4(Genesis *g);
extern void recomp_015BBC(Genesis *g);
extern void recomp_015BCC(Genesis *g);
extern void recomp_015BDE(Genesis *g);
extern void recomp_015BE4(Genesis *g);
extern void recomp_015BE6(Genesis *g);
extern void recomp_015BF0(Genesis *g);
extern void recomp_015BF2(Genesis *g);
extern void recomp_015C22(Genesis *g);
extern void recomp_015C24(Genesis *g);
extern void recomp_015C30(Genesis *g);
extern void recomp_015C32(Genesis *g);
extern void recomp_015C50(Genesis *g);
extern void recomp_015C58(Genesis *g);
extern void recomp_015C5E(Genesis *g);
extern void recomp_015C64(Genesis *g);
extern void recomp_015C6E(Genesis *g);
extern void recomp_015C7E(Genesis *g);
extern void recomp_015C84(Genesis *g);
extern void recomp_015C8A(Genesis *g);
extern void recomp_015CB8(Genesis *g);
extern void recomp_015CC6(Genesis *g);
extern void recomp_015CCC(Genesis *g);
extern void recomp_015CD2(Genesis *g);
extern void recomp_015CD8(Genesis *g);
extern void recomp_015CFE(Genesis *g);
extern void recomp_015D70(Genesis *g);
extern void recomp_015D82(Genesis *g);
extern void recomp_015D86(Genesis *g);
extern void recomp_015D9E(Genesis *g);
extern void recomp_015DA2(Genesis *g);
extern void recomp_015DB6(Genesis *g);
extern void recomp_015DBC(Genesis *g);
extern void recomp_015DDA(Genesis *g);
extern void recomp_015DE0(Genesis *g);
extern void recomp_015DE6(Genesis *g);
extern void recomp_015DF0(Genesis *g);
extern void recomp_015DF6(Genesis *g);
extern void recomp_015E10(Genesis *g);
extern void recomp_015E18(Genesis *g);
extern void recomp_015E1C(Genesis *g);
extern void recomp_015E22(Genesis *g);
extern void recomp_015E28(Genesis *g);
extern void recomp_015E2E(Genesis *g);
extern void recomp_015E30(Genesis *g);
extern void recomp_015E3E(Genesis *g);
extern void recomp_015E44(Genesis *g);
extern void recomp_015E5A(Genesis *g);
extern void recomp_015E62(Genesis *g);
extern void recomp_015E66(Genesis *g);
extern void recomp_015E6E(Genesis *g);
extern void recomp_015E70(Genesis *g);
extern void recomp_015E76(Genesis *g);
extern void recomp_015E82(Genesis *g);
extern void recomp_015E8A(Genesis *g);
extern void recomp_015E92(Genesis *g);
extern void recomp_015E9A(Genesis *g);
extern void recomp_015EA2(Genesis *g);
extern void recomp_015EAA(Genesis *g);
extern void recomp_015EB0(Genesis *g);
extern void recomp_015EB6(Genesis *g);
extern void recomp_015EBA(Genesis *g);
extern void recomp_015EC0(Genesis *g);
extern void recomp_015EC6(Genesis *g);
extern void recomp_015ECC(Genesis *g);
extern void recomp_015ECE(Genesis *g);
extern void recomp_015EE0(Genesis *g);
extern void recomp_015EEA(Genesis *g);
extern void recomp_015EF4(Genesis *g);
extern void recomp_015EFE(Genesis *g);
extern void recomp_015F04(Genesis *g);
extern void recomp_015F0E(Genesis *g);
extern void recomp_015F12(Genesis *g);
extern void recomp_015F14(Genesis *g);
extern void recomp_015F18(Genesis *g);
extern void recomp_015F1A(Genesis *g);
extern void recomp_015F28(Genesis *g);
extern void recomp_015F2A(Genesis *g);
extern void recomp_015F30(Genesis *g);
extern void recomp_015F38(Genesis *g);
extern void recomp_015F40(Genesis *g);
extern void recomp_015F48(Genesis *g);
extern void recomp_015F50(Genesis *g);
extern void recomp_015F56(Genesis *g);
extern void recomp_015F5C(Genesis *g);
extern void recomp_015F62(Genesis *g);
extern void recomp_015F8C(Genesis *g);
extern void recomp_015F94(Genesis *g);
extern void recomp_015F98(Genesis *g);
extern void recomp_015FA8(Genesis *g);
extern void recomp_015FB2(Genesis *g);
extern void recomp_015FBA(Genesis *g);
extern void recomp_015FC2(Genesis *g);
extern void recomp_015FC8(Genesis *g);
extern void recomp_015FCC(Genesis *g);
extern void recomp_015FCE(Genesis *g);
extern void recomp_015FD4(Genesis *g);
extern void recomp_015FE4(Genesis *g);
extern void recomp_015FE6(Genesis *g);
extern void recomp_015FF4(Genesis *g);
extern void recomp_016000(Genesis *g);
extern void recomp_016004(Genesis *g);
extern void recomp_016008(Genesis *g);
extern void recomp_01600A(Genesis *g);
extern void recomp_016010(Genesis *g);
extern void recomp_016012(Genesis *g);
extern void recomp_01601C(Genesis *g);
extern void recomp_016030(Genesis *g);
extern void recomp_016036(Genesis *g);
extern void recomp_01603C(Genesis *g);
extern void recomp_016062(Genesis *g);
extern void recomp_01607C(Genesis *g);
extern void recomp_016080(Genesis *g);
extern void recomp_016082(Genesis *g);
extern void recomp_016088(Genesis *g);
extern void recomp_01608E(Genesis *g);
extern void recomp_016096(Genesis *g);
extern void recomp_01609E(Genesis *g);
extern void recomp_0160A6(Genesis *g);
extern void recomp_0160AC(Genesis *g);
extern void recomp_0160BC(Genesis *g);
extern void recomp_0160C4(Genesis *g);
extern void recomp_0160CA(Genesis *g);
extern void recomp_0160DA(Genesis *g);
extern void recomp_0160E4(Genesis *g);
extern void recomp_0160EA(Genesis *g);
extern void recomp_0160F0(Genesis *g);
extern void recomp_0160F6(Genesis *g);
extern void recomp_0160FA(Genesis *g);
extern void recomp_0160FC(Genesis *g);
extern void recomp_01610A(Genesis *g);
extern void recomp_016116(Genesis *g);
extern void recomp_01611C(Genesis *g);
extern void recomp_016122(Genesis *g);
extern void recomp_016126(Genesis *g);
extern void recomp_016132(Genesis *g);
extern void recomp_016134(Genesis *g);
extern void recomp_01613E(Genesis *g);
extern void recomp_016150(Genesis *g);
extern void recomp_01615C(Genesis *g);
extern void recomp_016160(Genesis *g);
extern void recomp_016164(Genesis *g);
extern void recomp_016166(Genesis *g);
extern void recomp_016180(Genesis *g);
extern void recomp_01618C(Genesis *g);
extern void recomp_016194(Genesis *g);
extern void recomp_0161A4(Genesis *g);
extern void recomp_0161B2(Genesis *g);
extern void recomp_0161BC(Genesis *g);
extern void recomp_0161C2(Genesis *g);
extern void recomp_0161D2(Genesis *g);
extern void recomp_0161D8(Genesis *g);
extern void recomp_0161E4(Genesis *g);
extern void recomp_0161EA(Genesis *g);
extern void recomp_0161FC(Genesis *g);
extern void recomp_0161FE(Genesis *g);
extern void recomp_01620A(Genesis *g);
extern void recomp_016210(Genesis *g);
extern void recomp_01621E(Genesis *g);
extern void recomp_01622A(Genesis *g);
extern void recomp_01622C(Genesis *g);
extern void recomp_016232(Genesis *g);
extern void recomp_01623C(Genesis *g);
extern void recomp_01623E(Genesis *g);
extern void recomp_016240(Genesis *g);
extern void recomp_016244(Genesis *g);
extern void recomp_01624A(Genesis *g);
extern void recomp_016250(Genesis *g);
extern void recomp_016252(Genesis *g);
extern void recomp_016256(Genesis *g);
extern void recomp_01625A(Genesis *g);
extern void recomp_016264(Genesis *g);
extern void recomp_01626E(Genesis *g);
extern void recomp_016278(Genesis *g);
extern void recomp_016282(Genesis *g);
extern void recomp_016286(Genesis *g);
extern void recomp_01628A(Genesis *g);
extern void recomp_0165B6(Genesis *g);
extern void recomp_0165C0(Genesis *g);
extern void recomp_016618(Genesis *g);
extern void recomp_01662C(Genesis *g);
extern void recomp_016682(Genesis *g);
extern void recomp_016698(Genesis *g);
extern void recomp_0166AE(Genesis *g);
extern void recomp_0166E4(Genesis *g);
extern void recomp_0166F2(Genesis *g);
extern void recomp_0166FC(Genesis *g);
extern void recomp_016712(Genesis *g);
extern void recomp_01671A(Genesis *g);
extern void recomp_016720(Genesis *g);
extern void recomp_016736(Genesis *g);
extern void recomp_016798(Genesis *g);
extern void recomp_0167A2(Genesis *g);
extern void recomp_0167DA(Genesis *g);
extern void recomp_0167E2(Genesis *g);
extern void recomp_0167E4(Genesis *g);
extern void recomp_0167EC(Genesis *g);
extern void recomp_0167EE(Genesis *g);
extern void recomp_0167F0(Genesis *g);
extern void recomp_0167F2(Genesis *g);
extern void recomp_01680A(Genesis *g);
extern void recomp_016814(Genesis *g);
extern void recomp_01682E(Genesis *g);
extern void recomp_016846(Genesis *g);
extern void recomp_01684E(Genesis *g);
extern void recomp_016868(Genesis *g);
extern void recomp_016870(Genesis *g);
extern void recomp_016B28(Genesis *g);
extern void recomp_016B2E(Genesis *g);
extern void recomp_016B34(Genesis *g);
extern void recomp_016B72(Genesis *g);
extern void recomp_016B7E(Genesis *g);
extern void recomp_016B88(Genesis *g);
extern void recomp_016B8E(Genesis *g);
extern void recomp_016B94(Genesis *g);
extern void recomp_016BA0(Genesis *g);
extern void recomp_016BA8(Genesis *g);
extern void recomp_016BAE(Genesis *g);
extern void recomp_016BBE(Genesis *g);
extern void recomp_016BC0(Genesis *g);
extern void recomp_016BD8(Genesis *g);
extern void recomp_016BE2(Genesis *g);
extern void recomp_016BF4(Genesis *g);
extern void recomp_016BFC(Genesis *g);
extern void recomp_016C2A(Genesis *g);
extern void recomp_016C32(Genesis *g);
extern void recomp_016C44(Genesis *g);
extern void recomp_016C46(Genesis *g);
extern void recomp_016C4A(Genesis *g);
extern void recomp_016C4C(Genesis *g);
extern void recomp_016C5A(Genesis *g);
extern void recomp_016C6E(Genesis *g);
extern void recomp_016CB0(Genesis *g);
extern void recomp_016CBC(Genesis *g);
extern void recomp_016CC6(Genesis *g);
extern void recomp_016CCC(Genesis *g);
extern void recomp_016CD2(Genesis *g);
extern void recomp_016CDE(Genesis *g);
extern void recomp_016CE6(Genesis *g);
extern void recomp_016CEC(Genesis *g);
extern void recomp_016CF2(Genesis *g);
extern void recomp_016CF4(Genesis *g);
extern void recomp_016D0C(Genesis *g);
extern void recomp_016D16(Genesis *g);
extern void recomp_016D1C(Genesis *g);
extern void recomp_016D1E(Genesis *g);
extern void recomp_016D6E(Genesis *g);
extern void recomp_016DAC(Genesis *g);
extern void recomp_016DBA(Genesis *g);
extern void recomp_016DC2(Genesis *g);
extern void recomp_016DC8(Genesis *g);
extern void recomp_016DCC(Genesis *g);
extern void recomp_016DD4(Genesis *g);
extern void recomp_016DDC(Genesis *g);
extern void recomp_016DE8(Genesis *g);
extern void recomp_016E18(Genesis *g);
extern void recomp_016E3C(Genesis *g);
extern void recomp_016E54(Genesis *g);
extern void recomp_016E5C(Genesis *g);
extern void recomp_016E64(Genesis *g);
extern void recomp_016E66(Genesis *g);
extern void recomp_016E6A(Genesis *g);
extern void recomp_016E70(Genesis *g);
extern void recomp_016E74(Genesis *g);
extern void recomp_016E76(Genesis *g);
extern void recomp_016E7A(Genesis *g);
extern void recomp_016E84(Genesis *g);
extern void recomp_016E88(Genesis *g);
extern void recomp_016E9A(Genesis *g);
extern void recomp_016EA4(Genesis *g);
extern void recomp_016EA8(Genesis *g);
extern void recomp_016EB6(Genesis *g);
extern void recomp_016EC2(Genesis *g);
extern void recomp_016EC8(Genesis *g);
extern void recomp_016ED2(Genesis *g);
extern void recomp_016ED6(Genesis *g);
extern void recomp_016ED8(Genesis *g);
extern void recomp_016EE6(Genesis *g);
extern void recomp_016EEC(Genesis *g);
extern void recomp_016EF0(Genesis *g);
extern void recomp_016EF2(Genesis *g);
extern void recomp_016F02(Genesis *g);
extern void recomp_016F08(Genesis *g);
extern void recomp_016F48(Genesis *g);
extern void recomp_016F4E(Genesis *g);
extern void recomp_016F6E(Genesis *g);
extern void recomp_016F78(Genesis *g);
extern void recomp_016F7E(Genesis *g);
extern void recomp_016F98(Genesis *g);
extern void recomp_016F9A(Genesis *g);
extern void recomp_016FA0(Genesis *g);
extern void recomp_016FA6(Genesis *g);
extern void recomp_016FB0(Genesis *g);
extern void recomp_016FB2(Genesis *g);
extern void recomp_017006(Genesis *g);
extern void recomp_01700A(Genesis *g);
extern void recomp_01701A(Genesis *g);
extern void recomp_017020(Genesis *g);
extern void recomp_017022(Genesis *g);
extern void recomp_017028(Genesis *g);
extern void recomp_017036(Genesis *g);
extern void recomp_017040(Genesis *g);
extern void recomp_017048(Genesis *g);
extern void recomp_01704A(Genesis *g);
extern void recomp_01705C(Genesis *g);
extern void recomp_017062(Genesis *g);
extern void recomp_017064(Genesis *g);
extern void recomp_017096(Genesis *g);
extern void recomp_01709A(Genesis *g);
extern void recomp_0170A0(Genesis *g);
extern void recomp_0170B4(Genesis *g);
extern void recomp_0170B6(Genesis *g);
extern void recomp_0170BE(Genesis *g);
extern void recomp_0170C4(Genesis *g);
extern void recomp_0170D8(Genesis *g);
extern void recomp_0170DE(Genesis *g);
extern void recomp_0170EC(Genesis *g);
extern void recomp_0170FA(Genesis *g);
extern void recomp_017124(Genesis *g);
extern void recomp_017130(Genesis *g);
extern void recomp_017156(Genesis *g);
extern void recomp_017164(Genesis *g);
extern void recomp_01716C(Genesis *g);
extern void recomp_01717A(Genesis *g);
extern void recomp_0171A2(Genesis *g);
extern void recomp_0171A8(Genesis *g);
extern void recomp_0171AE(Genesis *g);
extern void recomp_0171B4(Genesis *g);
extern void recomp_0171CA(Genesis *g);
extern void recomp_0171DE(Genesis *g);
extern void recomp_0171E0(Genesis *g);
extern void recomp_0171EA(Genesis *g);
extern void recomp_0171EC(Genesis *g);
extern void recomp_017202(Genesis *g);
extern void recomp_01720C(Genesis *g);
extern void recomp_01720E(Genesis *g);
extern void recomp_017218(Genesis *g);
extern void recomp_017220(Genesis *g);
extern void recomp_017222(Genesis *g);
extern void recomp_017232(Genesis *g);
extern void recomp_017244(Genesis *g);
extern void recomp_017256(Genesis *g);
extern void recomp_01725E(Genesis *g);
extern void recomp_017260(Genesis *g);
extern void recomp_017266(Genesis *g);
extern void recomp_017274(Genesis *g);
extern void recomp_017278(Genesis *g);
extern void recomp_017290(Genesis *g);
extern void recomp_017296(Genesis *g);
extern void recomp_0172B4(Genesis *g);
extern void recomp_0172B8(Genesis *g);
extern void recomp_0172BA(Genesis *g);
extern void recomp_0172BE(Genesis *g);
extern void recomp_0172C4(Genesis *g);
extern void recomp_0172D6(Genesis *g);
extern void recomp_0172DC(Genesis *g);
extern void recomp_0172E2(Genesis *g);
extern void recomp_0172E8(Genesis *g);
extern void recomp_0172F2(Genesis *g);
extern void recomp_0172FA(Genesis *g);
extern void recomp_017300(Genesis *g);
extern void recomp_017302(Genesis *g);
extern void recomp_01730A(Genesis *g);
extern void recomp_017312(Genesis *g);
extern void recomp_017314(Genesis *g);
extern void recomp_01731A(Genesis *g);
extern void recomp_017328(Genesis *g);
extern void recomp_01732A(Genesis *g);
extern void recomp_017330(Genesis *g);
extern void recomp_01733E(Genesis *g);
extern void recomp_017344(Genesis *g);
extern void recomp_01734A(Genesis *g);
extern void recomp_017362(Genesis *g);
extern void recomp_01736A(Genesis *g);
extern void recomp_017376(Genesis *g);
extern void recomp_01737C(Genesis *g);
extern void recomp_017380(Genesis *g);
extern void recomp_017392(Genesis *g);
extern void recomp_017396(Genesis *g);
extern void recomp_0173A0(Genesis *g);
extern void recomp_0173A6(Genesis *g);
extern void recomp_0173AE(Genesis *g);
extern void recomp_0173B0(Genesis *g);
extern void recomp_017A7E(Genesis *g);
extern void recomp_017AC0(Genesis *g);
extern void recomp_017AD0(Genesis *g);
extern void recomp_017AE0(Genesis *g);
extern void recomp_017AF0(Genesis *g);
extern void recomp_017B00(Genesis *g);
extern void recomp_017B10(Genesis *g);
extern void recomp_017B18(Genesis *g);
extern void recomp_017B22(Genesis *g);
extern void recomp_017B2E(Genesis *g);
extern void recomp_017B3A(Genesis *g);
extern void recomp_017B46(Genesis *g);
extern void recomp_017B56(Genesis *g);
extern void recomp_017B70(Genesis *g);
extern void recomp_017B8C(Genesis *g);
extern void recomp_017B90(Genesis *g);
extern void recomp_017B94(Genesis *g);
extern void recomp_017B9A(Genesis *g);
extern void recomp_017B9C(Genesis *g);
extern void recomp_017BB0(Genesis *g);
extern void recomp_017BBC(Genesis *g);
extern void recomp_017BC8(Genesis *g);
extern void recomp_017BD8(Genesis *g);
extern void recomp_017BF2(Genesis *g);
extern void recomp_017C06(Genesis *g);
extern void recomp_017C0A(Genesis *g);
extern void recomp_017C0E(Genesis *g);
extern void recomp_017C14(Genesis *g);
extern void recomp_017F24(Genesis *g);
extern void recomp_017FDC(Genesis *g);
extern void recomp_018000(Genesis *g);
extern void recomp_018032(Genesis *g);
extern void recomp_01892E(Genesis *g);
extern void recomp_018934(Genesis *g);
extern void recomp_01893A(Genesis *g);
extern void recomp_01895C(Genesis *g);
extern void recomp_01896E(Genesis *g);
extern void recomp_018972(Genesis *g);
extern void recomp_0189AA(Genesis *g);
extern void recomp_0189B2(Genesis *g);
extern void recomp_0189B8(Genesis *g);
extern void recomp_0189C6(Genesis *g);
extern void recomp_0189E2(Genesis *g);
extern void recomp_0189EC(Genesis *g);
extern void recomp_0189F0(Genesis *g);
extern void recomp_0189FE(Genesis *g);
extern void recomp_018A12(Genesis *g);
extern void recomp_018A18(Genesis *g);
extern void recomp_018A6C(Genesis *g);
extern void recomp_018A72(Genesis *g);
extern void recomp_018A78(Genesis *g);
extern void recomp_018A7C(Genesis *g);
extern void recomp_018A80(Genesis *g);
extern void recomp_018A84(Genesis *g);
extern void recomp_018A8C(Genesis *g);
extern void recomp_018A90(Genesis *g);
extern void recomp_018A92(Genesis *g);
extern void recomp_018A96(Genesis *g);
extern void recomp_018AA0(Genesis *g);
extern void recomp_018AAE(Genesis *g);
extern void recomp_018ABE(Genesis *g);
extern void recomp_018AC2(Genesis *g);
extern void recomp_018AC6(Genesis *g);
extern void recomp_018ADE(Genesis *g);
extern void recomp_018AE2(Genesis *g);
extern void recomp_018AEE(Genesis *g);
extern void recomp_018AF2(Genesis *g);
extern void recomp_018AF6(Genesis *g);
extern void recomp_018AFA(Genesis *g);
extern void recomp_018AFE(Genesis *g);
extern void recomp_018B02(Genesis *g);
extern void recomp_018B08(Genesis *g);
extern void recomp_018B14(Genesis *g);
extern void recomp_018B38(Genesis *g);
extern void recomp_018B3C(Genesis *g);
extern void recomp_018B40(Genesis *g);
extern void recomp_018B44(Genesis *g);
extern void recomp_018B48(Genesis *g);
extern void recomp_018B4E(Genesis *g);
extern void recomp_018B56(Genesis *g);
extern void recomp_018B5E(Genesis *g);
extern void recomp_018B62(Genesis *g);
extern void recomp_018B6A(Genesis *g);
extern void recomp_018B6E(Genesis *g);
extern void recomp_018B72(Genesis *g);
extern void recomp_018B76(Genesis *g);
extern void recomp_018B7A(Genesis *g);
extern void recomp_018B8C(Genesis *g);
extern void recomp_018B98(Genesis *g);
extern void recomp_018B9C(Genesis *g);
extern void recomp_018BA0(Genesis *g);
extern void recomp_018BA4(Genesis *g);
extern void recomp_018BA8(Genesis *g);
extern void recomp_018BB2(Genesis *g);
extern void recomp_018BC4(Genesis *g);
extern void recomp_018BC8(Genesis *g);
extern void recomp_018BCC(Genesis *g);
extern void recomp_018BD0(Genesis *g);
extern void recomp_018BE4(Genesis *g);
extern void recomp_018BE8(Genesis *g);
extern void recomp_018C00(Genesis *g);
extern void recomp_018C16(Genesis *g);
extern void recomp_018C20(Genesis *g);
extern void recomp_018C4C(Genesis *g);
extern void recomp_018C58(Genesis *g);
extern void recomp_018C60(Genesis *g);
extern void recomp_018C6C(Genesis *g);
extern void recomp_018C70(Genesis *g);
extern void recomp_018C76(Genesis *g);
extern void recomp_018C80(Genesis *g);
extern void recomp_018C82(Genesis *g);
extern void recomp_018C86(Genesis *g);
extern void recomp_018C8E(Genesis *g);
extern void recomp_018C94(Genesis *g);
extern void recomp_018CA0(Genesis *g);
extern void recomp_018CA6(Genesis *g);
extern void recomp_018CB4(Genesis *g);
extern void recomp_018CC6(Genesis *g);
extern void recomp_018CE8(Genesis *g);
extern void recomp_018CF0(Genesis *g);
extern void recomp_018CFA(Genesis *g);
extern void recomp_018CFC(Genesis *g);
extern void recomp_018D02(Genesis *g);
extern void recomp_018D26(Genesis *g);
extern void recomp_018D70(Genesis *g);
extern void recomp_018D76(Genesis *g);
extern void recomp_018D8A(Genesis *g);
extern void recomp_018D90(Genesis *g);
extern void recomp_018D92(Genesis *g);
extern void recomp_018DD6(Genesis *g);
extern void recomp_018DE0(Genesis *g);
extern void recomp_018DF4(Genesis *g);
extern void recomp_018DFE(Genesis *g);
extern void recomp_018E04(Genesis *g);
extern void recomp_018E0A(Genesis *g);
extern void recomp_018E10(Genesis *g);
extern void recomp_018E24(Genesis *g);
extern void recomp_018E52(Genesis *g);
extern void recomp_018E60(Genesis *g);
extern void recomp_018E92(Genesis *g);
extern void recomp_018E98(Genesis *g);
extern void recomp_018EBE(Genesis *g);
extern void recomp_018EC6(Genesis *g);
extern void recomp_018ECA(Genesis *g);
extern void recomp_018EF6(Genesis *g);
extern void recomp_018F14(Genesis *g);
extern void recomp_018F18(Genesis *g);
extern void recomp_018F2A(Genesis *g);
extern void recomp_018F36(Genesis *g);
extern void recomp_018F38(Genesis *g);
extern void recomp_018F4E(Genesis *g);
extern void recomp_018F62(Genesis *g);
extern void recomp_018F74(Genesis *g);
extern void recomp_018F7E(Genesis *g);
extern void recomp_018F82(Genesis *g);
extern void recomp_018F84(Genesis *g);
extern void recomp_018F90(Genesis *g);
extern void recomp_018F92(Genesis *g);
extern void recomp_018F9E(Genesis *g);
extern void recomp_018FB8(Genesis *g);
extern void recomp_018FEA(Genesis *g);
extern void recomp_018FF4(Genesis *g);
extern void recomp_018FFC(Genesis *g);
extern void recomp_019004(Genesis *g);
extern void recomp_019006(Genesis *g);
extern void recomp_019014(Genesis *g);
extern void recomp_019020(Genesis *g);
extern void recomp_019026(Genesis *g);
extern void recomp_01902A(Genesis *g);
extern void recomp_01902C(Genesis *g);
extern void recomp_019036(Genesis *g);
extern void recomp_01903C(Genesis *g);
extern void recomp_019040(Genesis *g);
extern void recomp_019064(Genesis *g);
extern void recomp_01906A(Genesis *g);
extern void recomp_019072(Genesis *g);
extern void recomp_019074(Genesis *g);
extern void recomp_019086(Genesis *g);
extern void recomp_0190CE(Genesis *g);
extern void recomp_0190E6(Genesis *g);
extern void recomp_0190EE(Genesis *g);
extern void recomp_0190FA(Genesis *g);
extern void recomp_0190FC(Genesis *g);
extern void recomp_01910A(Genesis *g);
extern void recomp_019120(Genesis *g);
extern void recomp_019126(Genesis *g);
extern void recomp_019138(Genesis *g);
extern void recomp_01914E(Genesis *g);
extern void recomp_019156(Genesis *g);
extern void recomp_01915E(Genesis *g);
extern void recomp_019160(Genesis *g);
extern void recomp_01916A(Genesis *g);
extern void recomp_019174(Genesis *g);
extern void recomp_019180(Genesis *g);
extern void recomp_01918A(Genesis *g);
extern void recomp_01918C(Genesis *g);
extern void recomp_0191A2(Genesis *g);
extern void recomp_0191A8(Genesis *g);
extern void recomp_0191C6(Genesis *g);
extern void recomp_0191D0(Genesis *g);
extern void recomp_0191DA(Genesis *g);
extern void recomp_0191EC(Genesis *g);
extern void recomp_0191FA(Genesis *g);
extern void recomp_019206(Genesis *g);
extern void recomp_01920C(Genesis *g);
extern void recomp_01920E(Genesis *g);
extern void recomp_019216(Genesis *g);
extern void recomp_01921C(Genesis *g);
extern void recomp_01921E(Genesis *g);
extern void recomp_019228(Genesis *g);
extern void recomp_01922A(Genesis *g);
extern void recomp_019232(Genesis *g);
extern void recomp_019234(Genesis *g);
extern void recomp_019242(Genesis *g);
extern void recomp_01924A(Genesis *g);
extern void recomp_019252(Genesis *g);
extern void recomp_019254(Genesis *g);
extern void recomp_019266(Genesis *g);
extern void recomp_019296(Genesis *g);
extern void recomp_0192AC(Genesis *g);
extern void recomp_0192B6(Genesis *g);
extern void recomp_0192C4(Genesis *g);
extern void recomp_0192CA(Genesis *g);
extern void recomp_0192D2(Genesis *g);
extern void recomp_0192D4(Genesis *g);
extern void recomp_0192FE(Genesis *g);
extern void recomp_01931E(Genesis *g);
extern void recomp_019328(Genesis *g);
extern void recomp_01932C(Genesis *g);
extern void recomp_01932E(Genesis *g);
extern void recomp_01933E(Genesis *g);
extern void recomp_019344(Genesis *g);
extern void recomp_019354(Genesis *g);
extern void recomp_019356(Genesis *g);
extern void recomp_01936C(Genesis *g);
extern void recomp_0193B6(Genesis *g);
extern void recomp_0193DC(Genesis *g);
extern void recomp_019406(Genesis *g);
extern void recomp_019410(Genesis *g);
extern void recomp_019414(Genesis *g);
extern void recomp_019416(Genesis *g);
extern void recomp_01941A(Genesis *g);
extern void recomp_019420(Genesis *g);
extern void recomp_01942E(Genesis *g);
extern void recomp_019430(Genesis *g);
extern void recomp_019434(Genesis *g);
extern void recomp_01943A(Genesis *g);
extern void recomp_019440(Genesis *g);
extern void recomp_019460(Genesis *g);
extern void recomp_019462(Genesis *g);
extern void recomp_019468(Genesis *g);
extern void recomp_01946A(Genesis *g);
extern void recomp_01948E(Genesis *g);
extern void recomp_019490(Genesis *g);
extern void recomp_0194BA(Genesis *g);
extern void recomp_0194BC(Genesis *g);
extern void recomp_0194C2(Genesis *g);
extern void recomp_0194EC(Genesis *g);
extern void recomp_0194F2(Genesis *g);
extern void recomp_019508(Genesis *g);
extern void recomp_01950C(Genesis *g);
extern void recomp_01950E(Genesis *g);
extern void recomp_019514(Genesis *g);
extern void recomp_019516(Genesis *g);
extern void recomp_01951C(Genesis *g);
extern void recomp_019534(Genesis *g);
extern void recomp_019542(Genesis *g);
extern void recomp_01954E(Genesis *g);
extern void recomp_019550(Genesis *g);
extern void recomp_019568(Genesis *g);
extern void recomp_019586(Genesis *g);
extern void recomp_01958E(Genesis *g);
extern void recomp_019596(Genesis *g);
extern void recomp_0195A6(Genesis *g);
extern void recomp_0195A8(Genesis *g);
extern void recomp_0195D2(Genesis *g);
extern void recomp_0195E4(Genesis *g);
extern void recomp_0195E8(Genesis *g);
extern void recomp_0195EA(Genesis *g);
extern void recomp_01960A(Genesis *g);
extern void recomp_019628(Genesis *g);
extern void recomp_019652(Genesis *g);
extern void recomp_01965E(Genesis *g);
extern void recomp_019664(Genesis *g);
extern void recomp_01966A(Genesis *g);
extern void recomp_0196A8(Genesis *g);
extern void recomp_0196B4(Genesis *g);
extern void recomp_0196BE(Genesis *g);
extern void recomp_0196C4(Genesis *g);
extern void recomp_0196CA(Genesis *g);
extern void recomp_0196D6(Genesis *g);
extern void recomp_0196DE(Genesis *g);
extern void recomp_0196E4(Genesis *g);
extern void recomp_0196F4(Genesis *g);
extern void recomp_0196F6(Genesis *g);
extern void recomp_019716(Genesis *g);
extern void recomp_019720(Genesis *g);
extern void recomp_019734(Genesis *g);
extern void recomp_01974A(Genesis *g);
extern void recomp_019754(Genesis *g);
extern void recomp_01975A(Genesis *g);
extern void recomp_01975C(Genesis *g);
extern void recomp_019766(Genesis *g);
extern void recomp_0197B0(Genesis *g);
extern void recomp_0197BA(Genesis *g);
extern void recomp_0197CC(Genesis *g);
extern void recomp_0197CE(Genesis *g);
extern void recomp_0197D6(Genesis *g);
extern void recomp_0197D8(Genesis *g);
extern void recomp_0197E6(Genesis *g);
extern void recomp_0197EE(Genesis *g);
extern void recomp_0197FE(Genesis *g);
extern void recomp_019800(Genesis *g);
extern void recomp_019804(Genesis *g);
extern void recomp_019806(Genesis *g);
extern void recomp_01980E(Genesis *g);
extern void recomp_019814(Genesis *g);
extern void recomp_01981A(Genesis *g);
extern void recomp_01981E(Genesis *g);
extern void recomp_019820(Genesis *g);
extern void recomp_019822(Genesis *g);
extern void recomp_019824(Genesis *g);
extern void recomp_019828(Genesis *g);
extern void recomp_01982A(Genesis *g);
extern void recomp_019830(Genesis *g);
extern void recomp_019838(Genesis *g);
extern void recomp_01983E(Genesis *g);
extern void recomp_019894(Genesis *g);
extern void recomp_0198A0(Genesis *g);
extern void recomp_0198A6(Genesis *g);
extern void recomp_0198D6(Genesis *g);
extern void recomp_0198E4(Genesis *g);
extern void recomp_0198F0(Genesis *g);
extern void recomp_0198F2(Genesis *g);
extern void recomp_0198FE(Genesis *g);
extern void recomp_019916(Genesis *g);
extern void recomp_019934(Genesis *g);
extern void recomp_019942(Genesis *g);
extern void recomp_01999A(Genesis *g);
extern void recomp_0199A8(Genesis *g);
extern void recomp_0199B2(Genesis *g);
extern void recomp_0199B8(Genesis *g);
extern void recomp_0199BC(Genesis *g);
extern void recomp_0199C2(Genesis *g);
extern void recomp_0199D0(Genesis *g);
extern void recomp_0199D2(Genesis *g);
extern void recomp_0199D4(Genesis *g);
extern void recomp_0199D8(Genesis *g);
extern void recomp_0199DC(Genesis *g);
extern void recomp_0199E4(Genesis *g);
extern void recomp_0199E8(Genesis *g);
extern void recomp_0199EA(Genesis *g);
extern void recomp_0199EE(Genesis *g);
extern void recomp_0199F2(Genesis *g);
extern void recomp_019A0A(Genesis *g);
extern void recomp_019A0E(Genesis *g);
extern void recomp_019A28(Genesis *g);
extern void recomp_019A32(Genesis *g);
extern void recomp_019A54(Genesis *g);
extern void recomp_019A5E(Genesis *g);
extern void recomp_019A62(Genesis *g);
extern void recomp_019A64(Genesis *g);
extern void recomp_019A66(Genesis *g);
extern void recomp_019A6A(Genesis *g);
extern void recomp_019A6E(Genesis *g);
extern void recomp_019A7C(Genesis *g);
extern void recomp_019A88(Genesis *g);
extern void recomp_019A8C(Genesis *g);
extern void recomp_019A90(Genesis *g);
extern void recomp_019A94(Genesis *g);
extern void recomp_019AA0(Genesis *g);
extern void recomp_019AA6(Genesis *g);
extern void recomp_019AAC(Genesis *g);
extern void recomp_019AB0(Genesis *g);
extern void recomp_019AB2(Genesis *g);
extern void recomp_019AB6(Genesis *g);
extern void recomp_019ABA(Genesis *g);
extern void recomp_019ABE(Genesis *g);
extern void recomp_019AC6(Genesis *g);
extern void recomp_019ACE(Genesis *g);
extern void recomp_019AD0(Genesis *g);
extern void recomp_019AD4(Genesis *g);
extern void recomp_019AD8(Genesis *g);
extern void recomp_019ADC(Genesis *g);
extern void recomp_019AFA(Genesis *g);
extern void recomp_019B00(Genesis *g);
extern void recomp_019B02(Genesis *g);
extern void recomp_019B08(Genesis *g);
extern void recomp_019B14(Genesis *g);
extern void recomp_019B22(Genesis *g);
extern void recomp_019B36(Genesis *g);
extern void recomp_019B38(Genesis *g);
extern void recomp_019B42(Genesis *g);
extern void recomp_019B4E(Genesis *g);
extern void recomp_019B50(Genesis *g);
extern void recomp_019B58(Genesis *g);
extern void recomp_019B66(Genesis *g);
extern void recomp_019B6E(Genesis *g);
extern void recomp_019B78(Genesis *g);
extern void recomp_019B7A(Genesis *g);
extern void recomp_019B88(Genesis *g);
extern void recomp_019B9C(Genesis *g);
extern void recomp_019BD8(Genesis *g);
extern void recomp_019BEC(Genesis *g);
extern void recomp_019BF6(Genesis *g);
extern void recomp_019C00(Genesis *g);
extern void recomp_019C12(Genesis *g);
extern void recomp_019C18(Genesis *g);
extern void recomp_019C1E(Genesis *g);
extern void recomp_019C2A(Genesis *g);
extern void recomp_019C36(Genesis *g);
extern void recomp_019C3A(Genesis *g);
extern void recomp_019C44(Genesis *g);
extern void recomp_019C64(Genesis *g);
extern void recomp_019C74(Genesis *g);
extern void recomp_019C7A(Genesis *g);
extern void recomp_019C84(Genesis *g);
extern void recomp_019C8A(Genesis *g);
extern void recomp_019C9C(Genesis *g);
extern void recomp_019CA2(Genesis *g);
extern void recomp_019CA8(Genesis *g);
extern void recomp_019CB4(Genesis *g);
extern void recomp_019CC4(Genesis *g);
extern void recomp_019CCA(Genesis *g);
extern void recomp_019CD6(Genesis *g);
extern void recomp_019CDC(Genesis *g);
extern void recomp_019CE4(Genesis *g);
extern void recomp_019CEA(Genesis *g);
extern void recomp_019CFA(Genesis *g);
extern void recomp_019D00(Genesis *g);
extern void recomp_019D06(Genesis *g);
extern void recomp_019D0C(Genesis *g);
extern void recomp_019D18(Genesis *g);
extern void recomp_019D22(Genesis *g);
extern void recomp_019D2C(Genesis *g);
extern void recomp_019D36(Genesis *g);
extern void recomp_019D42(Genesis *g);
extern void recomp_019D56(Genesis *g);
extern void recomp_019D66(Genesis *g);
extern void recomp_019D6C(Genesis *g);
extern void recomp_019D72(Genesis *g);
extern void recomp_019D7E(Genesis *g);
extern void recomp_019D84(Genesis *g);
extern void recomp_019D94(Genesis *g);
extern void recomp_019D9A(Genesis *g);
extern void recomp_019DA4(Genesis *g);
extern void recomp_019DA6(Genesis *g);
extern void recomp_019DAC(Genesis *g);
extern void recomp_019DB2(Genesis *g);
extern void recomp_019DBC(Genesis *g);
extern void recomp_019DD0(Genesis *g);
extern void recomp_019DD6(Genesis *g);
extern void recomp_019DE6(Genesis *g);
extern void recomp_019DEC(Genesis *g);
extern void recomp_019DF2(Genesis *g);
extern void recomp_019DFA(Genesis *g);
extern void recomp_019DFE(Genesis *g);
extern void recomp_019E04(Genesis *g);
extern void recomp_019E0E(Genesis *g);
extern void recomp_019E10(Genesis *g);
extern void recomp_019E24(Genesis *g);
extern void recomp_019E28(Genesis *g);
extern void recomp_019E2E(Genesis *g);
extern void recomp_019E30(Genesis *g);
extern void recomp_019E36(Genesis *g);
extern void recomp_019EAC(Genesis *g);
extern void recomp_019ED2(Genesis *g);
extern void recomp_019ED8(Genesis *g);
extern void recomp_019EDA(Genesis *g);
extern void recomp_019F12(Genesis *g);
extern void recomp_019F16(Genesis *g);
extern void recomp_019F22(Genesis *g);
extern void recomp_019F28(Genesis *g);
extern void recomp_01A030(Genesis *g);
extern void recomp_01A036(Genesis *g);
extern void recomp_01A03E(Genesis *g);
extern void recomp_01A04E(Genesis *g);
extern void recomp_01A066(Genesis *g);
extern void recomp_01A06C(Genesis *g);
extern void recomp_01A072(Genesis *g);
extern void recomp_01A0DA(Genesis *g);
extern void recomp_01A0EA(Genesis *g);
extern void recomp_01A108(Genesis *g);
extern void recomp_01A116(Genesis *g);
extern void recomp_01A118(Genesis *g);
extern void recomp_01A126(Genesis *g);
extern void recomp_01A12A(Genesis *g);
extern void recomp_01A130(Genesis *g);
extern void recomp_01A136(Genesis *g);
extern void recomp_01A13C(Genesis *g);
extern void recomp_01A158(Genesis *g);
extern void recomp_01A176(Genesis *g);
extern void recomp_01A178(Genesis *g);
extern void recomp_01A182(Genesis *g);
extern void recomp_01A184(Genesis *g);
extern void recomp_01A18A(Genesis *g);
extern void recomp_01A18E(Genesis *g);
extern void recomp_01A190(Genesis *g);
extern void recomp_01A1A6(Genesis *g);
extern void recomp_01A1B8(Genesis *g);
extern void recomp_01A1BE(Genesis *g);
extern void recomp_01A1C8(Genesis *g);
extern void recomp_01A1CC(Genesis *g);
extern void recomp_01A1CE(Genesis *g);
extern void recomp_01A1D4(Genesis *g);
extern void recomp_01A1D6(Genesis *g);
extern void recomp_01A1F0(Genesis *g);
extern void recomp_01A1F2(Genesis *g);
extern void recomp_01A202(Genesis *g);
extern void recomp_01A208(Genesis *g);
extern void recomp_01A216(Genesis *g);
extern void recomp_01A218(Genesis *g);
extern void recomp_01A224(Genesis *g);
extern void recomp_01A22A(Genesis *g);
extern void recomp_01A22C(Genesis *g);
extern void recomp_01A234(Genesis *g);
extern void recomp_01A236(Genesis *g);
extern void recomp_01A23C(Genesis *g);
extern void recomp_01A240(Genesis *g);
extern void recomp_01A256(Genesis *g);
extern void recomp_01A268(Genesis *g);
extern void recomp_01A27C(Genesis *g);
extern void recomp_01A288(Genesis *g);
extern void recomp_01A292(Genesis *g);
extern void recomp_01A29A(Genesis *g);
extern void recomp_01A29C(Genesis *g);
extern void recomp_01A2A2(Genesis *g);
extern void recomp_01A2A6(Genesis *g);
extern void recomp_01A2AE(Genesis *g);
extern void recomp_01A2B2(Genesis *g);
extern void recomp_01A2B6(Genesis *g);
extern void recomp_01A2C0(Genesis *g);
extern void recomp_01A2D4(Genesis *g);
extern void recomp_01A2DA(Genesis *g);
extern void recomp_01A2E0(Genesis *g);
extern void recomp_01A2E8(Genesis *g);
extern void recomp_01A30A(Genesis *g);
extern void recomp_01A314(Genesis *g);
extern void recomp_01A31C(Genesis *g);
extern void recomp_01A31E(Genesis *g);
extern void recomp_01A324(Genesis *g);
extern void recomp_01A32C(Genesis *g);
extern void recomp_01A350(Genesis *g);
extern void recomp_01A35E(Genesis *g);
extern void recomp_01A360(Genesis *g);
extern void recomp_01A376(Genesis *g);
extern void recomp_01A386(Genesis *g);
extern void recomp_01A388(Genesis *g);
extern void recomp_01A38E(Genesis *g);
extern void recomp_01A3A8(Genesis *g);
extern void recomp_01A3AE(Genesis *g);
extern void recomp_01A3B6(Genesis *g);
extern void recomp_01A3DA(Genesis *g);
extern void recomp_01A3E8(Genesis *g);
extern void recomp_01A3EA(Genesis *g);
extern void recomp_01A402(Genesis *g);
extern void recomp_01A404(Genesis *g);
extern void recomp_01A40A(Genesis *g);
extern void recomp_01A414(Genesis *g);
extern void recomp_01A41A(Genesis *g);
extern void recomp_01A422(Genesis *g);
extern void recomp_01A424(Genesis *g);
extern void recomp_01A42A(Genesis *g);
extern void recomp_01A432(Genesis *g);
extern void recomp_01A43C(Genesis *g);
extern void recomp_01A444(Genesis *g);
extern void recomp_01A44A(Genesis *g);
extern void recomp_01A462(Genesis *g);
extern void recomp_01A464(Genesis *g);
extern void recomp_01A46A(Genesis *g);
extern void recomp_01A478(Genesis *g);
extern void recomp_01A486(Genesis *g);
extern void recomp_01A490(Genesis *g);
extern void recomp_01A492(Genesis *g);
extern void recomp_01A49E(Genesis *g);
extern void recomp_01A4A4(Genesis *g);
extern void recomp_01A4AA(Genesis *g);
extern void recomp_01A4B0(Genesis *g);
extern void recomp_01A4B8(Genesis *g);
extern void recomp_01A4DA(Genesis *g);
extern void recomp_01A4E2(Genesis *g);
extern void recomp_01A4EA(Genesis *g);
extern void recomp_01A4F2(Genesis *g);
extern void recomp_01A4F8(Genesis *g);
extern void recomp_01A514(Genesis *g);
extern void recomp_01A51A(Genesis *g);
extern void recomp_01A538(Genesis *g);
extern void recomp_01A53E(Genesis *g);
extern void recomp_01A54E(Genesis *g);
extern void recomp_01A55C(Genesis *g);
extern void recomp_01A56C(Genesis *g);
extern void recomp_01A572(Genesis *g);
extern void recomp_01A5B2(Genesis *g);
extern void recomp_01A5B8(Genesis *g);
extern void recomp_01A5BE(Genesis *g);
extern void recomp_01A5C4(Genesis *g);
extern void recomp_01A5E0(Genesis *g);
extern void recomp_01A5FA(Genesis *g);
extern void recomp_01A5FC(Genesis *g);
extern void recomp_01A600(Genesis *g);
extern void recomp_01A614(Genesis *g);
extern void recomp_01A616(Genesis *g);
extern void recomp_01A620(Genesis *g);
extern void recomp_01A628(Genesis *g);
extern void recomp_01A62A(Genesis *g);
extern void recomp_01A62E(Genesis *g);
extern void recomp_01A638(Genesis *g);
extern void recomp_01A63C(Genesis *g);
extern void recomp_01A646(Genesis *g);
extern void recomp_01A650(Genesis *g);
extern void recomp_01A652(Genesis *g);
extern void recomp_01A656(Genesis *g);
extern void recomp_01A660(Genesis *g);
extern void recomp_01A67C(Genesis *g);
extern void recomp_01A67E(Genesis *g);
extern void recomp_01A682(Genesis *g);
extern void recomp_01A692(Genesis *g);
extern void recomp_01A69A(Genesis *g);
extern void recomp_01A6A2(Genesis *g);
extern void recomp_01A6A6(Genesis *g);
extern void recomp_01A6A8(Genesis *g);
extern void recomp_01A6BA(Genesis *g);
extern void recomp_01A6C0(Genesis *g);
extern void recomp_01A700(Genesis *g);
extern void recomp_01A74C(Genesis *g);
extern void recomp_01A75A(Genesis *g);
extern void recomp_01A75C(Genesis *g);
extern void recomp_01A764(Genesis *g);
extern void recomp_01A766(Genesis *g);
extern void recomp_01A77E(Genesis *g);
extern void recomp_01A784(Genesis *g);
extern void recomp_01A78A(Genesis *g);
extern void recomp_01A798(Genesis *g);
extern void recomp_01A79A(Genesis *g);
extern void recomp_01A7A0(Genesis *g);
extern void recomp_01A7A6(Genesis *g);
extern void recomp_01A7B2(Genesis *g);
extern void recomp_01A7C0(Genesis *g);
extern void recomp_01A7C6(Genesis *g);
extern void recomp_01A7C8(Genesis *g);
extern void recomp_01A7EA(Genesis *g);
extern void recomp_01A7F0(Genesis *g);
extern void recomp_01A7F2(Genesis *g);
extern void recomp_01A7F8(Genesis *g);
extern void recomp_01A7FE(Genesis *g);
extern void recomp_01A804(Genesis *g);
extern void recomp_01A80C(Genesis *g);
extern void recomp_01A83A(Genesis *g);
extern void recomp_01A848(Genesis *g);
extern void recomp_01A856(Genesis *g);
extern void recomp_01A85C(Genesis *g);
extern void recomp_01A878(Genesis *g);
extern void recomp_01A87E(Genesis *g);
extern void recomp_01A8DE(Genesis *g);
extern void recomp_01A90E(Genesis *g);
extern void recomp_01A920(Genesis *g);
extern void recomp_01A948(Genesis *g);
extern void recomp_01A988(Genesis *g);
extern void recomp_01A996(Genesis *g);
extern void recomp_01A9A4(Genesis *g);
extern void recomp_01A9BC(Genesis *g);
extern void recomp_01A9C2(Genesis *g);
extern void recomp_01A9CA(Genesis *g);
extern void recomp_01A9D6(Genesis *g);
extern void recomp_01A9D8(Genesis *g);
extern void recomp_01A9E2(Genesis *g);
extern void recomp_01A9E8(Genesis *g);
extern void recomp_01A9EC(Genesis *g);
extern void recomp_01A9FE(Genesis *g);
extern void recomp_01AA04(Genesis *g);
extern void recomp_01AA0C(Genesis *g);
extern void recomp_01AA1A(Genesis *g);
extern void recomp_01AA20(Genesis *g);
extern void recomp_01AA28(Genesis *g);
extern void recomp_01AA2C(Genesis *g);
extern void recomp_01AA30(Genesis *g);
extern void recomp_01AA34(Genesis *g);
extern void recomp_01AA4A(Genesis *g);
extern void recomp_01AA52(Genesis *g);
extern void recomp_01AA58(Genesis *g);
extern void recomp_01AA5E(Genesis *g);
extern void recomp_01AA64(Genesis *g);
extern void recomp_01AA70(Genesis *g);
extern void recomp_01AA72(Genesis *g);
extern void recomp_01AA78(Genesis *g);
extern void recomp_01AA92(Genesis *g);
extern void recomp_01AAA2(Genesis *g);
extern void recomp_01AADE(Genesis *g);
extern void recomp_01AB06(Genesis *g);
extern void recomp_01AB12(Genesis *g);
extern void recomp_01AB14(Genesis *g);
extern void recomp_01AB24(Genesis *g);
extern void recomp_01AB26(Genesis *g);
extern void recomp_01AB30(Genesis *g);
extern void recomp_01AB52(Genesis *g);
extern void recomp_01AB54(Genesis *g);
extern void recomp_01AB5E(Genesis *g);
extern void recomp_01AB68(Genesis *g);
extern void recomp_01AB6A(Genesis *g);
extern void recomp_01AB6E(Genesis *g);
extern void recomp_01AB7E(Genesis *g);
extern void recomp_01AB86(Genesis *g);
extern void recomp_01AB8E(Genesis *g);
extern void recomp_01ABB0(Genesis *g);
extern void recomp_01ABB2(Genesis *g);
extern void recomp_01ABB6(Genesis *g);
extern void recomp_01ABBE(Genesis *g);
extern void recomp_01ABC8(Genesis *g);
extern void recomp_01ABD8(Genesis *g);
extern void recomp_01ABF0(Genesis *g);
extern void recomp_01AC06(Genesis *g);
extern void recomp_01AC08(Genesis *g);
extern void recomp_01AC0C(Genesis *g);
extern void recomp_01AC14(Genesis *g);
extern void recomp_01AC22(Genesis *g);
extern void recomp_01AC24(Genesis *g);
extern void recomp_01AC52(Genesis *g);
extern void recomp_01AC5C(Genesis *g);
extern void recomp_01AC70(Genesis *g);
extern void recomp_01AC72(Genesis *g);
extern void recomp_01AC78(Genesis *g);
extern void recomp_01AC9C(Genesis *g);
extern void recomp_01AC9E(Genesis *g);
extern void recomp_01ACA4(Genesis *g);
extern void recomp_01ACAE(Genesis *g);
extern void recomp_01ACB0(Genesis *g);
extern void recomp_01ACB6(Genesis *g);
extern void recomp_01ACCC(Genesis *g);
extern void recomp_01ACD0(Genesis *g);
extern void recomp_01ACD2(Genesis *g);
extern void recomp_01ACD8(Genesis *g);
extern void recomp_01ACDA(Genesis *g);
extern void recomp_01ACE2(Genesis *g);
extern void recomp_01ACE4(Genesis *g);
extern void recomp_01AD04(Genesis *g);
extern void recomp_01AD08(Genesis *g);
extern void recomp_01AD0A(Genesis *g);
extern void recomp_01AD28(Genesis *g);
extern void recomp_01AD2A(Genesis *g);
extern void recomp_01AD32(Genesis *g);
extern void recomp_01AD3A(Genesis *g);
extern void recomp_01AD3C(Genesis *g);
extern void recomp_01AD42(Genesis *g);
extern void recomp_01AD48(Genesis *g);
extern void recomp_01AD4E(Genesis *g);
extern void recomp_01AD6A(Genesis *g);
extern void recomp_01AD88(Genesis *g);
extern void recomp_01AD8A(Genesis *g);
extern void recomp_01AD92(Genesis *g);
extern void recomp_01AD96(Genesis *g);
extern void recomp_01AD98(Genesis *g);
extern void recomp_01ADB2(Genesis *g);
extern void recomp_01ADC4(Genesis *g);
extern void recomp_01AE0C(Genesis *g);
extern void recomp_01AE0E(Genesis *g);
extern void recomp_01AE54(Genesis *g);
extern void recomp_01AE5A(Genesis *g);
extern void recomp_01AE5E(Genesis *g);
extern void recomp_01AE60(Genesis *g);
extern void recomp_01AE6C(Genesis *g);
extern void recomp_01AE72(Genesis *g);
extern void recomp_01AE7A(Genesis *g);
extern void recomp_01AE7C(Genesis *g);
extern void recomp_01AE82(Genesis *g);
extern void recomp_01AE84(Genesis *g);
extern void recomp_01AE92(Genesis *g);
extern void recomp_01AE94(Genesis *g);
extern void recomp_01AE9A(Genesis *g);
extern void recomp_01AE9C(Genesis *g);
extern void recomp_01AEAA(Genesis *g);
extern void recomp_01AEAC(Genesis *g);
extern void recomp_01AEB2(Genesis *g);
extern void recomp_01AEB4(Genesis *g);
extern void recomp_01AEBC(Genesis *g);
extern void recomp_01AEBE(Genesis *g);
extern void recomp_01AEC4(Genesis *g);
extern void recomp_01AEC6(Genesis *g);
extern void recomp_01AED4(Genesis *g);
extern void recomp_01AED6(Genesis *g);
extern void recomp_01AEDE(Genesis *g);
extern void recomp_01AEEE(Genesis *g);
extern void recomp_01AEF0(Genesis *g);
extern void recomp_01AEF6(Genesis *g);
extern void recomp_01AEFC(Genesis *g);
extern void recomp_01AEFE(Genesis *g);
extern void recomp_01AF16(Genesis *g);
extern void recomp_01AF18(Genesis *g);
extern void recomp_01AF22(Genesis *g);
extern void recomp_01AF2C(Genesis *g);
extern void recomp_01AF34(Genesis *g);
extern void recomp_01AF48(Genesis *g);
extern void recomp_01AF66(Genesis *g);
extern void recomp_01AF68(Genesis *g);
extern void recomp_01AF94(Genesis *g);
extern void recomp_01AFF0(Genesis *g);
extern void recomp_01AFF8(Genesis *g);
extern void recomp_01AFFA(Genesis *g);
extern void recomp_01B00C(Genesis *g);
extern void recomp_01B012(Genesis *g);
extern void recomp_01B018(Genesis *g);
extern void recomp_01B020(Genesis *g);
extern void recomp_01B032(Genesis *g);
extern void recomp_01B034(Genesis *g);
extern void recomp_01B03A(Genesis *g);
extern void recomp_01B044(Genesis *g);
extern void recomp_01B082(Genesis *g);
extern void recomp_01B096(Genesis *g);
extern void recomp_01B0A4(Genesis *g);
extern void recomp_01B0B4(Genesis *g);
extern void recomp_01B0C6(Genesis *g);
extern void recomp_01B0DA(Genesis *g);
extern void recomp_01B0DE(Genesis *g);
extern void recomp_01B0E0(Genesis *g);
extern void recomp_01B0F8(Genesis *g);
extern void recomp_01B102(Genesis *g);
extern void recomp_01B114(Genesis *g);
extern void recomp_01B116(Genesis *g);
extern void recomp_01B12E(Genesis *g);
extern void recomp_01B148(Genesis *g);
extern void recomp_01B162(Genesis *g);
extern void recomp_01B164(Genesis *g);
extern void recomp_01B16A(Genesis *g);
extern void recomp_01B170(Genesis *g);
extern void recomp_01B174(Genesis *g);
extern void recomp_01B176(Genesis *g);
extern void recomp_01B18E(Genesis *g);
extern void recomp_01B1A4(Genesis *g);
extern void recomp_01B1C2(Genesis *g);
extern void recomp_01B1C4(Genesis *g);
extern void recomp_01B1C8(Genesis *g);
extern void recomp_01B1CC(Genesis *g);
extern void recomp_01B1D8(Genesis *g);
extern void recomp_01B1E8(Genesis *g);
extern void recomp_01B202(Genesis *g);
extern void recomp_01B210(Genesis *g);
extern void recomp_01B228(Genesis *g);
extern void recomp_01B240(Genesis *g);
extern void recomp_01B244(Genesis *g);
extern void recomp_01B248(Genesis *g);
extern void recomp_01B254(Genesis *g);
extern void recomp_01B264(Genesis *g);
extern void recomp_01B27E(Genesis *g);
extern void recomp_01B294(Genesis *g);
extern void recomp_01B298(Genesis *g);
extern void recomp_01B29A(Genesis *g);
extern void recomp_01B2A0(Genesis *g);
extern void recomp_01B2A2(Genesis *g);
extern void recomp_01B2B8(Genesis *g);
extern void recomp_01B2BE(Genesis *g);
extern void recomp_01B2C0(Genesis *g);
extern void recomp_01B2C6(Genesis *g);
extern void recomp_01B2E6(Genesis *g);
extern void recomp_01B2F4(Genesis *g);
extern void recomp_01B326(Genesis *g);
extern void recomp_01B346(Genesis *g);
extern void recomp_01B34C(Genesis *g);
extern void recomp_01B364(Genesis *g);
extern void recomp_01B37C(Genesis *g);
extern void recomp_01B382(Genesis *g);
extern void recomp_01B388(Genesis *g);
extern void recomp_01B38E(Genesis *g);
extern void recomp_01B392(Genesis *g);
extern void recomp_01B3EC(Genesis *g);
extern void recomp_01B3EE(Genesis *g);
extern void recomp_01B3F4(Genesis *g);
extern void recomp_01B3FE(Genesis *g);
extern void recomp_01B406(Genesis *g);
extern void recomp_01B4C0(Genesis *g);
extern void recomp_01B4CE(Genesis *g);
extern void recomp_01B504(Genesis *g);
extern void recomp_01B50A(Genesis *g);
extern void recomp_01B512(Genesis *g);
extern void recomp_01B51E(Genesis *g);
extern void recomp_01B544(Genesis *g);
extern void recomp_01B552(Genesis *g);
extern void recomp_01B556(Genesis *g);
extern void recomp_01B558(Genesis *g);
extern void recomp_01B55E(Genesis *g);
extern void recomp_01B560(Genesis *g);
extern void recomp_01B566(Genesis *g);
extern void recomp_01B574(Genesis *g);
extern void recomp_01B57A(Genesis *g);
extern void recomp_01B57C(Genesis *g);
extern void recomp_01B58A(Genesis *g);
extern void recomp_01B590(Genesis *g);
extern void recomp_01B5A0(Genesis *g);
extern void recomp_01B5A6(Genesis *g);
extern void recomp_01B5C6(Genesis *g);
extern void recomp_01B5DE(Genesis *g);
extern void recomp_01B5E6(Genesis *g);
extern void recomp_01B5EA(Genesis *g);
extern void recomp_01B65E(Genesis *g);
extern void recomp_01B660(Genesis *g);
extern void recomp_01B69A(Genesis *g);
extern void recomp_01B6A0(Genesis *g);
extern void recomp_01B6AA(Genesis *g);
extern void recomp_01B6B2(Genesis *g);
extern void recomp_01B6C8(Genesis *g);
extern void recomp_01B6EA(Genesis *g);
extern void recomp_01B6FC(Genesis *g);
extern void recomp_01B700(Genesis *g);
extern void recomp_01B708(Genesis *g);
extern void recomp_01B70E(Genesis *g);
extern void recomp_01B710(Genesis *g);
extern void recomp_01B712(Genesis *g);
extern void recomp_01B734(Genesis *g);
extern void recomp_01B73E(Genesis *g);
extern void recomp_01B748(Genesis *g);
extern void recomp_01B74E(Genesis *g);
extern void recomp_01B754(Genesis *g);
extern void recomp_01B75E(Genesis *g);
extern void recomp_01B760(Genesis *g);
extern void recomp_01B764(Genesis *g);
extern void recomp_01B776(Genesis *g);
extern void recomp_01B77C(Genesis *g);
extern void recomp_01B784(Genesis *g);
extern void recomp_01B78A(Genesis *g);
extern void recomp_01B790(Genesis *g);
extern void recomp_01B792(Genesis *g);
extern void recomp_01B79C(Genesis *g);
extern void recomp_01B7A6(Genesis *g);
extern void recomp_01B7A8(Genesis *g);
extern void recomp_01B7AA(Genesis *g);
extern void recomp_01B7B8(Genesis *g);
extern void recomp_01B7C0(Genesis *g);
extern void recomp_01B7C8(Genesis *g);
extern void recomp_01B7D6(Genesis *g);
extern void recomp_01B7D8(Genesis *g);
extern void recomp_01B8FC(Genesis *g);
extern void recomp_01B902(Genesis *g);
extern void recomp_01B908(Genesis *g);
extern void recomp_01B91A(Genesis *g);
extern void recomp_01B91E(Genesis *g);
extern void recomp_01B92E(Genesis *g);
extern void recomp_01B93E(Genesis *g);
extern void recomp_01B948(Genesis *g);
extern void recomp_01B954(Genesis *g);
extern void recomp_01B95A(Genesis *g);
extern void recomp_01B95E(Genesis *g);
extern void recomp_01B96E(Genesis *g);
extern void recomp_01BA10(Genesis *g);
extern void recomp_01BA12(Genesis *g);
extern void recomp_01BA18(Genesis *g);
extern void recomp_01BA3C(Genesis *g);
extern void recomp_01BA68(Genesis *g);
extern void recomp_01BAA6(Genesis *g);
extern void recomp_01BAAC(Genesis *g);
extern void recomp_01BAB2(Genesis *g);
extern void recomp_01BABC(Genesis *g);
extern void recomp_01BACC(Genesis *g);
extern void recomp_01BAD6(Genesis *g);
extern void recomp_01BB1A(Genesis *g);
extern void recomp_01BB28(Genesis *g);
extern void recomp_01BB30(Genesis *g);
extern void recomp_01BB36(Genesis *g);
extern void recomp_01BB44(Genesis *g);
extern void recomp_01BB62(Genesis *g);
extern void recomp_01BB6E(Genesis *g);
extern void recomp_01BBA6(Genesis *g);
extern void recomp_01BC3C(Genesis *g);
extern void recomp_01BC4A(Genesis *g);
extern void recomp_01BC70(Genesis *g);
extern void recomp_01BC76(Genesis *g);
extern void recomp_01BC94(Genesis *g);
extern void recomp_01BC9A(Genesis *g);
extern void recomp_01BC9E(Genesis *g);
extern void recomp_01BCA4(Genesis *g);
extern void recomp_01BCA6(Genesis *g);
extern void recomp_01BCB8(Genesis *g);
extern void recomp_01BCBC(Genesis *g);
extern void recomp_01BCD6(Genesis *g);
extern void recomp_01BCE0(Genesis *g);
extern void recomp_01BCE8(Genesis *g);
extern void recomp_01BCEA(Genesis *g);
extern void recomp_01BD00(Genesis *g);
extern void recomp_01BD08(Genesis *g);
extern void recomp_01BD10(Genesis *g);
extern void recomp_01BD12(Genesis *g);
extern void recomp_01BD22(Genesis *g);
extern void recomp_01BD24(Genesis *g);
extern void recomp_01BD62(Genesis *g);
extern void recomp_01BD64(Genesis *g);
extern void recomp_01BD6A(Genesis *g);
extern void recomp_01BD98(Genesis *g);
extern void recomp_01BDA8(Genesis *g);
extern void recomp_01BDAA(Genesis *g);
extern void recomp_01BDC8(Genesis *g);
extern void recomp_01BDE6(Genesis *g);
extern void recomp_01BDEE(Genesis *g);
extern void recomp_01BE10(Genesis *g);
extern void recomp_01BE12(Genesis *g);
extern void recomp_01BE28(Genesis *g);
extern void recomp_01BE2E(Genesis *g);
extern void recomp_01BE30(Genesis *g);
extern void recomp_01BE52(Genesis *g);
extern void recomp_01BE54(Genesis *g);
extern void recomp_01BE7A(Genesis *g);
extern void recomp_01BE86(Genesis *g);
extern void recomp_01BE8E(Genesis *g);
extern void recomp_01BE96(Genesis *g);
extern void recomp_01BE98(Genesis *g);
extern void recomp_01BEAE(Genesis *g);
extern void recomp_01BEC6(Genesis *g);
extern void recomp_01BEE0(Genesis *g);
extern void recomp_01BEFE(Genesis *g);
extern void recomp_01BF06(Genesis *g);
extern void recomp_01BF10(Genesis *g);
extern void recomp_01BF12(Genesis *g);
extern void recomp_01BF1C(Genesis *g);
extern void recomp_01BF2C(Genesis *g);
extern void recomp_01BF32(Genesis *g);
extern void recomp_01BF38(Genesis *g);
extern void recomp_01BF40(Genesis *g);
extern void recomp_01BF42(Genesis *g);
extern void recomp_01BF48(Genesis *g);
extern void recomp_01BF60(Genesis *g);
extern void recomp_01BF66(Genesis *g);
extern void recomp_01BF72(Genesis *g);
extern void recomp_01BF74(Genesis *g);
extern void recomp_01BF8A(Genesis *g);
extern void recomp_01BF96(Genesis *g);
extern void recomp_01BF98(Genesis *g);
extern void recomp_01BFA4(Genesis *g);
extern void recomp_01BFA8(Genesis *g);
extern void recomp_01BFB6(Genesis *g);
extern void recomp_01BFBC(Genesis *g);
extern void recomp_01BFCE(Genesis *g);
extern void recomp_01BFD8(Genesis *g);
extern void recomp_01BFE6(Genesis *g);
extern void recomp_01C00E(Genesis *g);
extern void recomp_01C018(Genesis *g);
extern void recomp_01C024(Genesis *g);
extern void recomp_01C03A(Genesis *g);
extern void recomp_01C03E(Genesis *g);
extern void recomp_01C040(Genesis *g);
extern void recomp_01C04A(Genesis *g);
extern void recomp_01C04E(Genesis *g);
extern void recomp_01C06E(Genesis *g);
extern void recomp_01C07E(Genesis *g);
extern void recomp_01C08A(Genesis *g);
extern void recomp_01C08E(Genesis *g);
extern void recomp_01C09C(Genesis *g);
extern void recomp_01C0AA(Genesis *g);
extern void recomp_01C0C8(Genesis *g);
extern void recomp_01C0E6(Genesis *g);
extern void recomp_01C0EC(Genesis *g);
extern void recomp_01C120(Genesis *g);
extern void recomp_01C12A(Genesis *g);
extern void recomp_01C12E(Genesis *g);
extern void recomp_01C14A(Genesis *g);
extern void recomp_01C16A(Genesis *g);
extern void recomp_01C194(Genesis *g);
extern void recomp_01C1A0(Genesis *g);
extern void recomp_01C1D6(Genesis *g);
extern void recomp_01C1DE(Genesis *g);
extern void recomp_01C1E2(Genesis *g);
extern void recomp_01C1E8(Genesis *g);
extern void recomp_01C1EE(Genesis *g);
extern void recomp_01C1F0(Genesis *g);
extern void recomp_01C236(Genesis *g);
extern void recomp_01C23C(Genesis *g);
extern void recomp_01C248(Genesis *g);
extern void recomp_01C252(Genesis *g);
extern void recomp_01C258(Genesis *g);
extern void recomp_01C25E(Genesis *g);
extern void recomp_01C26A(Genesis *g);
extern void recomp_01C274(Genesis *g);
extern void recomp_01C27A(Genesis *g);
extern void recomp_01C280(Genesis *g);
extern void recomp_01C290(Genesis *g);
extern void recomp_01C292(Genesis *g);
extern void recomp_01C296(Genesis *g);
extern void recomp_01C298(Genesis *g);
extern void recomp_01C29A(Genesis *g);
extern void recomp_01C2D6(Genesis *g);
extern void recomp_01C2EE(Genesis *g);
extern void recomp_01C2F4(Genesis *g);
extern void recomp_01C2FA(Genesis *g);
extern void recomp_01C330(Genesis *g);
extern void recomp_01C338(Genesis *g);
extern void recomp_01C340(Genesis *g);
extern void recomp_01C352(Genesis *g);
extern void recomp_01C4A8(Genesis *g);
extern void recomp_01C4AC(Genesis *g);
extern void recomp_01C4B4(Genesis *g);
extern void recomp_01C4B8(Genesis *g);
extern void recomp_01C4BA(Genesis *g);
extern void recomp_01C6AC(Genesis *g);
extern void recomp_01C6B2(Genesis *g);
extern void recomp_01C6B8(Genesis *g);
extern void recomp_01C6CA(Genesis *g);
extern void recomp_01C6DC(Genesis *g);
extern void recomp_01C6EA(Genesis *g);
extern void recomp_01C6EC(Genesis *g);
extern void recomp_01C6F2(Genesis *g);
extern void recomp_01C6F8(Genesis *g);
extern void recomp_01C70A(Genesis *g);
extern void recomp_01C71C(Genesis *g);
extern void recomp_01C72A(Genesis *g);
extern void recomp_01C72C(Genesis *g);
extern void recomp_01C74C(Genesis *g);
extern void recomp_01C76C(Genesis *g);
extern void recomp_01C77A(Genesis *g);
extern void recomp_01C784(Genesis *g);
extern void recomp_01C792(Genesis *g);
extern void recomp_01C79C(Genesis *g);
extern void recomp_01C7B2(Genesis *g);
extern void recomp_01C7BC(Genesis *g);
extern void recomp_01C7C4(Genesis *g);
extern void recomp_01C7CC(Genesis *g);
extern void recomp_01C7EC(Genesis *g);
extern void recomp_01C7FA(Genesis *g);
extern void recomp_01C804(Genesis *g);
extern void recomp_01C80C(Genesis *g);
extern void recomp_01C822(Genesis *g);
extern void recomp_01C82C(Genesis *g);
extern void recomp_01C832(Genesis *g);
extern void recomp_01C838(Genesis *g);
extern void recomp_01C858(Genesis *g);
extern void recomp_01C878(Genesis *g);
extern void recomp_01C886(Genesis *g);
extern void recomp_01C890(Genesis *g);
extern void recomp_01C89E(Genesis *g);
extern void recomp_01C8A8(Genesis *g);
extern void recomp_01C8BE(Genesis *g);
extern void recomp_01C8C8(Genesis *g);
extern void recomp_01C8D0(Genesis *g);
extern void recomp_01C8D4(Genesis *g);
extern void recomp_01C8F8(Genesis *g);
extern void recomp_01C918(Genesis *g);
extern void recomp_01C91A(Genesis *g);
extern void recomp_01C924(Genesis *g);
extern void recomp_01C932(Genesis *g);
extern void recomp_01C942(Genesis *g);
extern void recomp_01C948(Genesis *g);
extern void recomp_01C988(Genesis *g);
extern void recomp_01C98C(Genesis *g);
extern void recomp_01C994(Genesis *g);
extern void recomp_01C99E(Genesis *g);
extern void recomp_01C9A0(Genesis *g);
extern void recomp_01C9A6(Genesis *g);
extern void recomp_01C9AC(Genesis *g);
extern void recomp_01C9B2(Genesis *g);
extern void recomp_01C9CE(Genesis *g);
extern void recomp_01C9EC(Genesis *g);
extern void recomp_01C9EE(Genesis *g);
extern void recomp_01C9F6(Genesis *g);
extern void recomp_01CA04(Genesis *g);
extern void recomp_01CA06(Genesis *g);
extern void recomp_01CA0C(Genesis *g);
extern void recomp_01CA10(Genesis *g);
extern void recomp_01CA12(Genesis *g);
extern void recomp_01CA16(Genesis *g);
extern void recomp_01CA22(Genesis *g);
extern void recomp_01CA2C(Genesis *g);
extern void recomp_01CA38(Genesis *g);
extern void recomp_01CA46(Genesis *g);
extern void recomp_01CA68(Genesis *g);
extern void recomp_01CA6E(Genesis *g);
extern void recomp_01CA8A(Genesis *g);
extern void recomp_01CA92(Genesis *g);
extern void recomp_01CA9E(Genesis *g);
extern void recomp_01CAA6(Genesis *g);
extern void recomp_01CAAE(Genesis *g);
extern void recomp_01CAB0(Genesis *g);
extern void recomp_01CAB8(Genesis *g);
extern void recomp_01CAC4(Genesis *g);
extern void recomp_01CACC(Genesis *g);
extern void recomp_01CAD4(Genesis *g);
extern void recomp_01CAD6(Genesis *g);
extern void recomp_01CADE(Genesis *g);
extern void recomp_01CAE0(Genesis *g);
extern void recomp_01CAE4(Genesis *g);
extern void recomp_01CAE8(Genesis *g);
extern void recomp_01CAEC(Genesis *g);
extern void recomp_01CAF6(Genesis *g);
extern void recomp_01CAFC(Genesis *g);
extern void recomp_01CB00(Genesis *g);
extern void recomp_01CB02(Genesis *g);
extern void recomp_01CB0E(Genesis *g);
extern void recomp_01CB1E(Genesis *g);
extern void recomp_01CB26(Genesis *g);
extern void recomp_01CB4C(Genesis *g);
extern void recomp_01CB50(Genesis *g);
extern void recomp_01CB52(Genesis *g);
extern void recomp_01CB5A(Genesis *g);
extern void recomp_01CB64(Genesis *g);
extern void recomp_01CB66(Genesis *g);
extern void recomp_01CB6C(Genesis *g);
extern void recomp_01CB72(Genesis *g);
extern void recomp_01CB78(Genesis *g);
extern void recomp_01CB94(Genesis *g);
extern void recomp_01CBB2(Genesis *g);
extern void recomp_01CBB4(Genesis *g);
extern void recomp_01CBBC(Genesis *g);
extern void recomp_01CBC0(Genesis *g);
extern void recomp_01CBC2(Genesis *g);
extern void recomp_01CBC6(Genesis *g);
extern void recomp_01CBCA(Genesis *g);
extern void recomp_01CBD4(Genesis *g);
extern void recomp_01CBDC(Genesis *g);
extern void recomp_01CBDE(Genesis *g);
extern void recomp_01CBF6(Genesis *g);
extern void recomp_01CC00(Genesis *g);
extern void recomp_01CC0E(Genesis *g);
extern void recomp_01CC1C(Genesis *g);
extern void recomp_01CC1E(Genesis *g);
extern void recomp_01CC30(Genesis *g);
extern void recomp_01CC36(Genesis *g);
extern void recomp_01CC56(Genesis *g);
extern void recomp_01CC72(Genesis *g);
extern void recomp_01CC8E(Genesis *g);
extern void recomp_01CC90(Genesis *g);
extern void recomp_01CC94(Genesis *g);
extern void recomp_01CC9A(Genesis *g);
extern void recomp_01CC9E(Genesis *g);
extern void recomp_01CCA4(Genesis *g);
extern void recomp_01CCA6(Genesis *g);
extern void recomp_01CCB4(Genesis *g);
extern void recomp_01CCBC(Genesis *g);
extern void recomp_01CCC2(Genesis *g);
extern void recomp_01CCC6(Genesis *g);
extern void recomp_01CCCC(Genesis *g);
extern void recomp_01CCCE(Genesis *g);
extern void recomp_01CCE0(Genesis *g);
extern void recomp_01CCE4(Genesis *g);
extern void recomp_01CCEA(Genesis *g);
extern void recomp_01CD0C(Genesis *g);
extern void recomp_01CD2E(Genesis *g);
extern void recomp_01CD54(Genesis *g);
extern void recomp_01CD5C(Genesis *g);
extern void recomp_01CD76(Genesis *g);
extern void recomp_01CD7A(Genesis *g);
extern void recomp_01CD92(Genesis *g);
extern void recomp_01CD9C(Genesis *g);
extern void recomp_01CDA6(Genesis *g);
extern void recomp_01CDA8(Genesis *g);
extern void recomp_01CDB2(Genesis *g);
extern void recomp_01CDBC(Genesis *g);
extern void recomp_01CDBE(Genesis *g);
extern void recomp_01CDC8(Genesis *g);
extern void recomp_01CDD2(Genesis *g);
extern void recomp_01CDDA(Genesis *g);
extern void recomp_01CDF4(Genesis *g);
extern void recomp_01CDFE(Genesis *g);
extern void recomp_01CE04(Genesis *g);
extern void recomp_01CE06(Genesis *g);
extern void recomp_01CE08(Genesis *g);
extern void recomp_01CE0A(Genesis *g);
extern void recomp_01CE0C(Genesis *g);
extern void recomp_01CE18(Genesis *g);
extern void recomp_01CE22(Genesis *g);
extern void recomp_01CE32(Genesis *g);
extern void recomp_01CE36(Genesis *g);
extern void recomp_01CE38(Genesis *g);
extern void recomp_01CE3A(Genesis *g);
extern void recomp_01CE48(Genesis *g);
extern void recomp_01CE4A(Genesis *g);
extern void recomp_01CE4C(Genesis *g);
extern void recomp_01CE50(Genesis *g);
extern void recomp_01CE5A(Genesis *g);
extern void recomp_01CE5C(Genesis *g);
extern void recomp_01CE64(Genesis *g);
extern void recomp_01CE6A(Genesis *g);
extern void recomp_01CE70(Genesis *g);
extern void recomp_01CE76(Genesis *g);
extern void recomp_01CE92(Genesis *g);
extern void recomp_01CEB0(Genesis *g);
extern void recomp_01CEB2(Genesis *g);
extern void recomp_01CEBA(Genesis *g);
extern void recomp_01CEC6(Genesis *g);
extern void recomp_01CEC8(Genesis *g);
extern void recomp_01CED4(Genesis *g);
extern void recomp_01CED8(Genesis *g);
extern void recomp_01CEF0(Genesis *g);
extern void recomp_01CF02(Genesis *g);
extern void recomp_01CF0C(Genesis *g);
extern void recomp_01CF1A(Genesis *g);
extern void recomp_01CF42(Genesis *g);
extern void recomp_01CF4E(Genesis *g);
extern void recomp_01CF58(Genesis *g);
extern void recomp_01CF62(Genesis *g);
extern void recomp_01CF74(Genesis *g);
extern void recomp_01CF7A(Genesis *g);
extern void recomp_01CF84(Genesis *g);
extern void recomp_01CF88(Genesis *g);
extern void recomp_01CF9A(Genesis *g);
extern void recomp_01CFA0(Genesis *g);
extern void recomp_01CFB0(Genesis *g);
extern void recomp_01CFB2(Genesis *g);
extern void recomp_01CFBC(Genesis *g);
extern void recomp_01CFC0(Genesis *g);
extern void recomp_01CFE0(Genesis *g);
extern void recomp_01CFF0(Genesis *g);
extern void recomp_01D006(Genesis *g);
extern void recomp_01D00C(Genesis *g);
extern void recomp_01D024(Genesis *g);
extern void recomp_01D02A(Genesis *g);
extern void recomp_01D034(Genesis *g);
extern void recomp_01D03A(Genesis *g);
extern void recomp_01D04C(Genesis *g);
extern void recomp_01D052(Genesis *g);
extern void recomp_01D058(Genesis *g);
extern void recomp_01D05C(Genesis *g);
extern void recomp_01D05E(Genesis *g);
extern void recomp_01D064(Genesis *g);
extern void recomp_01D076(Genesis *g);
extern void recomp_01D082(Genesis *g);
extern void recomp_01D088(Genesis *g);
extern void recomp_01D08C(Genesis *g);
extern void recomp_01D08E(Genesis *g);
extern void recomp_01D0AC(Genesis *g);
extern void recomp_01D0BC(Genesis *g);
extern void recomp_01D0C2(Genesis *g);
extern void recomp_01D0C8(Genesis *g);
extern void recomp_01D0D4(Genesis *g);
extern void recomp_01D0D8(Genesis *g);
extern void recomp_01D0E6(Genesis *g);
extern void recomp_01D0EC(Genesis *g);
extern void recomp_01D0F6(Genesis *g);
extern void recomp_01D114(Genesis *g);
extern void recomp_01D11C(Genesis *g);
extern void recomp_01D11E(Genesis *g);
extern void recomp_01D122(Genesis *g);
extern void recomp_01D126(Genesis *g);
extern void recomp_01D12C(Genesis *g);
extern void recomp_01D146(Genesis *g);
extern void recomp_01D14C(Genesis *g);
extern void recomp_01D150(Genesis *g);
extern void recomp_01D152(Genesis *g);
extern void recomp_01D178(Genesis *g);
extern void recomp_01D17E(Genesis *g);
extern void recomp_01D184(Genesis *g);
extern void recomp_01D18A(Genesis *g);
extern void recomp_01D18C(Genesis *g);
extern void recomp_01D192(Genesis *g);
extern void recomp_01D19C(Genesis *g);
extern void recomp_01D1A0(Genesis *g);
extern void recomp_01D1B8(Genesis *g);
extern void recomp_01D1D8(Genesis *g);
extern void recomp_01D1DC(Genesis *g);
extern void recomp_01D1F8(Genesis *g);
extern void recomp_01D218(Genesis *g);
extern void recomp_01D24E(Genesis *g);
extern void recomp_01D284(Genesis *g);
extern void recomp_01D28A(Genesis *g);
extern void recomp_01D290(Genesis *g);
extern void recomp_01D2A2(Genesis *g);
extern void recomp_01D2AC(Genesis *g);
extern void recomp_01D2BA(Genesis *g);
extern void recomp_01D2BE(Genesis *g);
extern void recomp_01D2E2(Genesis *g);
extern void recomp_01D2E8(Genesis *g);
extern void recomp_01D2FE(Genesis *g);
extern void recomp_01D304(Genesis *g);
extern void recomp_01D31C(Genesis *g);
extern void recomp_01D326(Genesis *g);
extern void recomp_01D330(Genesis *g);
extern void recomp_01D332(Genesis *g);
extern void recomp_01D36E(Genesis *g);
extern void recomp_01D37E(Genesis *g);
extern void recomp_01D386(Genesis *g);
extern void recomp_01D38C(Genesis *g);
extern void recomp_01D394(Genesis *g);
extern void recomp_01D39A(Genesis *g);
extern void recomp_01D39C(Genesis *g);
extern void recomp_01D3AA(Genesis *g);
extern void recomp_01D3BE(Genesis *g);
extern void recomp_01D3C6(Genesis *g);
extern void recomp_01D3E8(Genesis *g);
extern void recomp_01D3EC(Genesis *g);
extern void recomp_01D3F2(Genesis *g);
extern void recomp_01D3F4(Genesis *g);
extern void recomp_01D406(Genesis *g);
extern void recomp_01D410(Genesis *g);
extern void recomp_01D418(Genesis *g);
extern void recomp_01D420(Genesis *g);
extern void recomp_01D428(Genesis *g);
extern void recomp_01D430(Genesis *g);
extern void recomp_01D438(Genesis *g);
extern void recomp_01D440(Genesis *g);
extern void recomp_01D448(Genesis *g);
extern void recomp_01D452(Genesis *g);
extern void recomp_01D45A(Genesis *g);
extern void recomp_01D45C(Genesis *g);
extern void recomp_01D462(Genesis *g);
extern void recomp_01D464(Genesis *g);
extern void recomp_01D4A8(Genesis *g);
extern void recomp_01D4AA(Genesis *g);
extern void recomp_01D4B2(Genesis *g);
extern void recomp_01D4B4(Genesis *g);
extern void recomp_01D4BC(Genesis *g);
extern void recomp_01D4C4(Genesis *g);
extern void recomp_01D4C6(Genesis *g);
extern void recomp_01D4DC(Genesis *g);
extern void recomp_01D4E4(Genesis *g);
extern void recomp_01D4EC(Genesis *g);
extern void recomp_01D4EE(Genesis *g);
extern void recomp_01D4F8(Genesis *g);
extern void recomp_01D500(Genesis *g);
extern void recomp_01D502(Genesis *g);
extern void recomp_01D508(Genesis *g);
extern void recomp_01D50E(Genesis *g);
extern void recomp_01D514(Genesis *g);
extern void recomp_01D530(Genesis *g);
extern void recomp_01D54E(Genesis *g);
extern void recomp_01D550(Genesis *g);
extern void recomp_01D558(Genesis *g);
extern void recomp_01D564(Genesis *g);
extern void recomp_01D566(Genesis *g);
extern void recomp_01D56C(Genesis *g);
extern void recomp_01D57A(Genesis *g);
extern void recomp_01D598(Genesis *g);
extern void recomp_01D59E(Genesis *g);
extern void recomp_01D5A6(Genesis *g);
extern void recomp_01D5BE(Genesis *g);
extern void recomp_01D5C6(Genesis *g);
extern void recomp_01D5C8(Genesis *g);
extern void recomp_01D5CE(Genesis *g);
extern void recomp_01D5D0(Genesis *g);
extern void recomp_01D5F8(Genesis *g);
extern void recomp_01D5FA(Genesis *g);
extern void recomp_01D600(Genesis *g);
extern void recomp_01D604(Genesis *g);
extern void recomp_01D606(Genesis *g);
extern void recomp_01D62A(Genesis *g);
extern void recomp_01D62E(Genesis *g);
extern void recomp_01D640(Genesis *g);
extern void recomp_01D646(Genesis *g);
extern void recomp_01D64E(Genesis *g);
extern void recomp_01D656(Genesis *g);
extern void recomp_01D658(Genesis *g);
extern void recomp_01D662(Genesis *g);
extern void recomp_01D668(Genesis *g);
extern void recomp_01D66E(Genesis *g);
extern void recomp_01D670(Genesis *g);
extern void recomp_01D68E(Genesis *g);
extern void recomp_01D690(Genesis *g);
extern void recomp_01D6A2(Genesis *g);
extern void recomp_01D6AC(Genesis *g);
extern void recomp_01D6AE(Genesis *g);
extern void recomp_01D6B8(Genesis *g);
extern void recomp_01D6BA(Genesis *g);
extern void recomp_01D6C0(Genesis *g);
extern void recomp_01D6C2(Genesis *g);
extern void recomp_01D6E4(Genesis *g);
extern void recomp_01D6E6(Genesis *g);
extern void recomp_01D6FE(Genesis *g);
extern void recomp_01D708(Genesis *g);
extern void recomp_01D726(Genesis *g);
extern void recomp_01D73E(Genesis *g);
extern void recomp_01D746(Genesis *g);
extern void recomp_01D748(Genesis *g);
extern void recomp_01D754(Genesis *g);
extern void recomp_01D75A(Genesis *g);
extern void recomp_01D774(Genesis *g);
extern void recomp_01D77A(Genesis *g);
extern void recomp_01D782(Genesis *g);
extern void recomp_01D7AC(Genesis *g);
extern void recomp_01D7B0(Genesis *g);
extern void recomp_01D7CE(Genesis *g);
extern void recomp_01D7E4(Genesis *g);
extern void recomp_01D7FA(Genesis *g);
extern void recomp_01D800(Genesis *g);
extern void recomp_01D802(Genesis *g);
extern void recomp_01D81A(Genesis *g);
extern void recomp_01D820(Genesis *g);
extern void recomp_01D828(Genesis *g);
extern void recomp_01D82A(Genesis *g);
extern void recomp_01D84E(Genesis *g);
extern void recomp_01D870(Genesis *g);
extern void recomp_01D87A(Genesis *g);
extern void recomp_01D892(Genesis *g);
extern void recomp_01D8A8(Genesis *g);
extern void recomp_01D8AE(Genesis *g);
extern void recomp_01D8B0(Genesis *g);
extern void recomp_01D8BE(Genesis *g);
extern void recomp_01D8C6(Genesis *g);
extern void recomp_01D8C8(Genesis *g);
extern void recomp_01D8CE(Genesis *g);
extern void recomp_01D8D4(Genesis *g);
extern void recomp_01D8EA(Genesis *g);
extern void recomp_01D8F0(Genesis *g);
extern void recomp_01D8F8(Genesis *g);
extern void recomp_01D90A(Genesis *g);
extern void recomp_01D910(Genesis *g);
extern void recomp_01D916(Genesis *g);
extern void recomp_01D928(Genesis *g);
extern void recomp_01D92A(Genesis *g);
extern void recomp_01D930(Genesis *g);
extern void recomp_01D942(Genesis *g);
extern void recomp_01D946(Genesis *g);
extern void recomp_01D948(Genesis *g);
extern void recomp_01D94E(Genesis *g);
extern void recomp_01D95E(Genesis *g);
extern void recomp_01D964(Genesis *g);
extern void recomp_01D966(Genesis *g);
extern void recomp_01D970(Genesis *g);
extern void recomp_01D974(Genesis *g);
extern void recomp_01D982(Genesis *g);
extern void recomp_01D992(Genesis *g);
extern void recomp_01D998(Genesis *g);
extern void recomp_01D9AA(Genesis *g);
extern void recomp_01D9B8(Genesis *g);
extern void recomp_01D9D4(Genesis *g);
extern void recomp_01D9E6(Genesis *g);
extern void recomp_01D9F0(Genesis *g);
extern void recomp_01D9F2(Genesis *g);
extern void recomp_01D9F8(Genesis *g);
extern void recomp_01DA04(Genesis *g);
extern void recomp_01DA0E(Genesis *g);
extern void recomp_01DA10(Genesis *g);
extern void recomp_01DA18(Genesis *g);
extern void recomp_01DA1A(Genesis *g);
extern void recomp_01DA30(Genesis *g);
extern void recomp_01DA3C(Genesis *g);
extern void recomp_01DA44(Genesis *g);
extern void recomp_01DA46(Genesis *g);
extern void recomp_01DA50(Genesis *g);
extern void recomp_01DA56(Genesis *g);
extern void recomp_01DA5E(Genesis *g);
extern void recomp_01DA60(Genesis *g);
extern void recomp_01DA66(Genesis *g);
extern void recomp_01DA6E(Genesis *g);
extern void recomp_01DA86(Genesis *g);
extern void recomp_01DA8C(Genesis *g);
extern void recomp_01DAA0(Genesis *g);
extern void recomp_01DAA2(Genesis *g);
extern void recomp_01DAC2(Genesis *g);
extern void recomp_01DAD4(Genesis *g);
extern void recomp_01DADE(Genesis *g);
extern void recomp_01DAE6(Genesis *g);
extern void recomp_01DAEE(Genesis *g);
extern void recomp_01DAFA(Genesis *g);
extern void recomp_01DB02(Genesis *g);
extern void recomp_01DB04(Genesis *g);
extern void recomp_01DB0A(Genesis *g);
extern void recomp_01DB12(Genesis *g);
extern void recomp_01DB24(Genesis *g);
extern void recomp_01DB2A(Genesis *g);
extern void recomp_01DB34(Genesis *g);
extern void recomp_01DB52(Genesis *g);
extern void recomp_01DB56(Genesis *g);
extern void recomp_01DB58(Genesis *g);
extern void recomp_01DB6A(Genesis *g);
extern void recomp_01DB72(Genesis *g);
extern void recomp_01DB74(Genesis *g);
extern void recomp_01DB80(Genesis *g);
extern void recomp_01DB86(Genesis *g);
extern void recomp_01DB8C(Genesis *g);
extern void recomp_01DB94(Genesis *g);
extern void recomp_01DB9E(Genesis *g);
extern void recomp_01DBA4(Genesis *g);
extern void recomp_01DBAA(Genesis *g);
extern void recomp_01DBAC(Genesis *g);
extern void recomp_01DBC4(Genesis *g);
extern void recomp_01DBCA(Genesis *g);
extern void recomp_01DBE8(Genesis *g);
extern void recomp_01DBEC(Genesis *g);
extern void recomp_01DBF2(Genesis *g);
extern void recomp_01DBF4(Genesis *g);
extern void recomp_01DC06(Genesis *g);
extern void recomp_01DC10(Genesis *g);
extern void recomp_01DC18(Genesis *g);
extern void recomp_01DC20(Genesis *g);
extern void recomp_01DC2A(Genesis *g);
extern void recomp_01DC32(Genesis *g);
extern void recomp_01DC34(Genesis *g);
extern void recomp_01DC3A(Genesis *g);
extern void recomp_01DC3C(Genesis *g);
extern void recomp_01DC80(Genesis *g);
extern void recomp_01DC82(Genesis *g);
extern void recomp_01DC8A(Genesis *g);
extern void recomp_01DC8C(Genesis *g);
extern void recomp_01DC94(Genesis *g);
extern void recomp_01DCA2(Genesis *g);
extern void recomp_01DCA8(Genesis *g);
extern void recomp_01DCAA(Genesis *g);
extern void recomp_01DCB0(Genesis *g);
extern void recomp_01DCB8(Genesis *g);
extern void recomp_01DCBA(Genesis *g);
extern void recomp_01DCC0(Genesis *g);
extern void recomp_01DCC8(Genesis *g);
extern void recomp_01DCDA(Genesis *g);
extern void recomp_01DCE0(Genesis *g);
extern void recomp_01DCEC(Genesis *g);
extern void recomp_01DCEE(Genesis *g);
extern void recomp_01DCFE(Genesis *g);
extern void recomp_01DD06(Genesis *g);
extern void recomp_01DD12(Genesis *g);
extern void recomp_01DD18(Genesis *g);
extern void recomp_01DD1E(Genesis *g);
extern void recomp_01DD32(Genesis *g);
extern void recomp_01DD3A(Genesis *g);
extern void recomp_01DD46(Genesis *g);
extern void recomp_01DD60(Genesis *g);
extern void recomp_01DD78(Genesis *g);
extern void recomp_01DD9A(Genesis *g);
extern void recomp_01DDB0(Genesis *g);
extern void recomp_01DDBA(Genesis *g);
extern void recomp_01DDC0(Genesis *g);
extern void recomp_01DDCA(Genesis *g);
extern void recomp_01DDCC(Genesis *g);
extern void recomp_01DDD6(Genesis *g);
extern void recomp_01DDDC(Genesis *g);
extern void recomp_01DDE2(Genesis *g);
extern void recomp_01DE00(Genesis *g);
extern void recomp_01DE18(Genesis *g);
extern void recomp_01DE1E(Genesis *g);
extern void recomp_01DE24(Genesis *g);
extern void recomp_01DE36(Genesis *g);
extern void recomp_01DE3C(Genesis *g);
extern void recomp_01DE7C(Genesis *g);
extern void recomp_01DE92(Genesis *g);
extern void recomp_01DE9C(Genesis *g);
extern void recomp_01DEA8(Genesis *g);
extern void recomp_01DEB2(Genesis *g);
extern void recomp_01DEB4(Genesis *g);
extern void recomp_01DEBE(Genesis *g);
extern void recomp_01DF64(Genesis *g);
extern void recomp_01DF72(Genesis *g);
extern void recomp_01DF78(Genesis *g);
extern void recomp_01DF7E(Genesis *g);
extern void recomp_01DF98(Genesis *g);
extern void recomp_01DFD4(Genesis *g);
extern void recomp_01DFD6(Genesis *g);
extern void recomp_01DFDE(Genesis *g);
extern void recomp_01DFF6(Genesis *g);
extern void recomp_01DFF8(Genesis *g);
extern void recomp_01DFFE(Genesis *g);
extern void recomp_01E016(Genesis *g);
extern void recomp_01E020(Genesis *g);
extern void recomp_01E04C(Genesis *g);
extern void recomp_01E054(Genesis *g);
extern void recomp_01E056(Genesis *g);
extern void recomp_01E090(Genesis *g);
extern void recomp_01E0A8(Genesis *g);
extern void recomp_01E0AE(Genesis *g);
extern void recomp_01E0CC(Genesis *g);
extern void recomp_01E0D0(Genesis *g);
extern void recomp_01E0D6(Genesis *g);
extern void recomp_01E0D8(Genesis *g);
extern void recomp_01E0EA(Genesis *g);
extern void recomp_01E0F4(Genesis *g);
extern void recomp_01E10E(Genesis *g);
extern void recomp_01E116(Genesis *g);
extern void recomp_01E118(Genesis *g);
extern void recomp_01E11E(Genesis *g);
extern void recomp_01E120(Genesis *g);
extern void recomp_01E164(Genesis *g);
extern void recomp_01E166(Genesis *g);
extern void recomp_01E16E(Genesis *g);
extern void recomp_01E170(Genesis *g);
extern void recomp_01E178(Genesis *g);
extern void recomp_01E186(Genesis *g);
extern void recomp_01E18C(Genesis *g);
extern void recomp_01E18E(Genesis *g);
extern void recomp_01E194(Genesis *g);
extern void recomp_01E19C(Genesis *g);
extern void recomp_01E19E(Genesis *g);
extern void recomp_01E1A4(Genesis *g);
extern void recomp_01E1AC(Genesis *g);
extern void recomp_01E1C4(Genesis *g);
extern void recomp_01E1CA(Genesis *g);
extern void recomp_01E1D6(Genesis *g);
extern void recomp_01E1D8(Genesis *g);
extern void recomp_01E1E8(Genesis *g);
extern void recomp_01E1F0(Genesis *g);
extern void recomp_01E1FC(Genesis *g);
extern void recomp_01E20A(Genesis *g);
extern void recomp_01E21A(Genesis *g);
extern void recomp_01E238(Genesis *g);
extern void recomp_01E23C(Genesis *g);
extern void recomp_01E240(Genesis *g);
extern void recomp_01E246(Genesis *g);
extern void recomp_01E248(Genesis *g);
extern void recomp_01E266(Genesis *g);
extern void recomp_01E268(Genesis *g);
extern void recomp_01E274(Genesis *g);
extern void recomp_01E27C(Genesis *g);
extern void recomp_01E282(Genesis *g);
extern void recomp_01E28E(Genesis *g);
extern void recomp_01E294(Genesis *g);
extern void recomp_01E298(Genesis *g);
extern void recomp_01E29E(Genesis *g);
extern void recomp_01E2A2(Genesis *g);
extern void recomp_01E2A6(Genesis *g);
extern void recomp_01E2AC(Genesis *g);
extern void recomp_01E2C6(Genesis *g);
extern void recomp_01E2CC(Genesis *g);
extern void recomp_01E2D0(Genesis *g);
extern void recomp_01E2D6(Genesis *g);
extern void recomp_01E2DA(Genesis *g);
extern void recomp_01E2DE(Genesis *g);
extern void recomp_01E2F4(Genesis *g);
extern void recomp_01E30E(Genesis *g);
extern void recomp_01E314(Genesis *g);
extern void recomp_01E320(Genesis *g);
extern void recomp_01E326(Genesis *g);
extern void recomp_01E334(Genesis *g);
extern void recomp_01E336(Genesis *g);
extern void recomp_01E33C(Genesis *g);
extern void recomp_01E34E(Genesis *g);
extern void recomp_01E354(Genesis *g);
extern void recomp_01E360(Genesis *g);
extern void recomp_01E362(Genesis *g);
extern void recomp_01E36C(Genesis *g);
extern void recomp_01E38C(Genesis *g);
extern void recomp_01E390(Genesis *g);
extern void recomp_01E396(Genesis *g);
extern void recomp_01E398(Genesis *g);
extern void recomp_01E3A4(Genesis *g);
extern void recomp_01E44A(Genesis *g);
extern void recomp_01E450(Genesis *g);
extern void recomp_01E474(Genesis *g);
extern void recomp_01E47A(Genesis *g);
extern void recomp_01E492(Genesis *g);
extern void recomp_01E49E(Genesis *g);
extern void recomp_01E4A0(Genesis *g);
extern void recomp_01E4A6(Genesis *g);
extern void recomp_01E4BC(Genesis *g);
extern void recomp_01E4EC(Genesis *g);
extern void recomp_01E4F2(Genesis *g);
extern void recomp_01E508(Genesis *g);
extern void recomp_01E538(Genesis *g);
extern void recomp_01E53E(Genesis *g);
extern void recomp_01E554(Genesis *g);
extern void recomp_01E55A(Genesis *g);
extern void recomp_01E584(Genesis *g);
extern void recomp_01E58A(Genesis *g);
extern void recomp_01E5A4(Genesis *g);
extern void recomp_01E5BC(Genesis *g);
extern void recomp_01E5C4(Genesis *g);
extern void recomp_01E5CA(Genesis *g);
extern void recomp_01E5D4(Genesis *g);
extern void recomp_01E5E2(Genesis *g);
extern void recomp_01E5E6(Genesis *g);
extern void recomp_01E60C(Genesis *g);
extern void recomp_01E612(Genesis *g);
extern void recomp_01E644(Genesis *g);
extern void recomp_01E64A(Genesis *g);
extern void recomp_01E656(Genesis *g);
extern void recomp_01E66A(Genesis *g);
extern void recomp_01E682(Genesis *g);
extern void recomp_01E690(Genesis *g);
extern void recomp_01E692(Genesis *g);
extern void recomp_01E69C(Genesis *g);
extern void recomp_01E69E(Genesis *g);
extern void recomp_01E6A6(Genesis *g);
extern void recomp_01E6A8(Genesis *g);
extern void recomp_01E6C6(Genesis *g);
extern void recomp_01E6CC(Genesis *g);
extern void recomp_01E6E2(Genesis *g);
extern void recomp_01E6E6(Genesis *g);
extern void recomp_01E71C(Genesis *g);
extern void recomp_01E732(Genesis *g);
extern void recomp_01E74C(Genesis *g);
extern void recomp_01E756(Genesis *g);
extern void recomp_01E75C(Genesis *g);
extern void recomp_01E778(Genesis *g);
extern void recomp_01E872(Genesis *g);
extern void recomp_01E878(Genesis *g);
extern void recomp_01E880(Genesis *g);
extern void recomp_01E888(Genesis *g);
extern void recomp_01E88E(Genesis *g);
extern void recomp_01E894(Genesis *g);
extern void recomp_01E8A0(Genesis *g);
extern void recomp_01E8A2(Genesis *g);
extern void recomp_01E8AA(Genesis *g);
extern void recomp_01E8C6(Genesis *g);
extern void recomp_01E8DA(Genesis *g);
extern void recomp_01E8E6(Genesis *g);
extern void recomp_01E8EC(Genesis *g);
extern void recomp_01E902(Genesis *g);
extern void recomp_01E90E(Genesis *g);
extern void recomp_01E914(Genesis *g);
extern void recomp_01E918(Genesis *g);
extern void recomp_01E91A(Genesis *g);
extern void recomp_01E920(Genesis *g);
extern void recomp_01E946(Genesis *g);
extern void recomp_01E94E(Genesis *g);
extern void recomp_01E972(Genesis *g);
extern void recomp_01E986(Genesis *g);
extern void recomp_01E992(Genesis *g);
extern void recomp_01E9AA(Genesis *g);
extern void recomp_01E9B6(Genesis *g);
extern void recomp_01E9C8(Genesis *g);
extern void recomp_01E9D8(Genesis *g);
extern void recomp_01E9DA(Genesis *g);
extern void recomp_01E9E2(Genesis *g);
extern void recomp_01E9E8(Genesis *g);
extern void recomp_01EA00(Genesis *g);
extern void recomp_01EA06(Genesis *g);
extern void recomp_01EA12(Genesis *g);
extern void recomp_01EA26(Genesis *g);
extern void recomp_01EA38(Genesis *g);
extern void recomp_01EA42(Genesis *g);
extern void recomp_01EA48(Genesis *g);
extern void recomp_01EA8E(Genesis *g);
extern void recomp_01EA9E(Genesis *g);
extern void recomp_01EAA4(Genesis *g);
extern void recomp_01EAA6(Genesis *g);
extern void recomp_01EAAC(Genesis *g);
extern void recomp_01EAC2(Genesis *g);
extern void recomp_01EAE6(Genesis *g);
extern void recomp_01EAFE(Genesis *g);
extern void recomp_01EB2C(Genesis *g);
extern void recomp_01EB32(Genesis *g);
extern void recomp_01EB38(Genesis *g);
extern void recomp_01EB56(Genesis *g);
extern void recomp_01EB58(Genesis *g);
extern void recomp_01EB64(Genesis *g);
extern void recomp_01EB76(Genesis *g);
extern void recomp_01EB7E(Genesis *g);
extern void recomp_01EB84(Genesis *g);
extern void recomp_01EB86(Genesis *g);
extern void recomp_01EB8C(Genesis *g);
extern void recomp_01EB92(Genesis *g);
extern void recomp_01EB9C(Genesis *g);
extern void recomp_01EB9E(Genesis *g);
extern void recomp_01EBA4(Genesis *g);
extern void recomp_01EBBE(Genesis *g);
extern void recomp_01EBC4(Genesis *g);
extern void recomp_01EC38(Genesis *g);
extern void recomp_01EC3E(Genesis *g);
extern void recomp_01EC5C(Genesis *g);
extern void recomp_01EC6C(Genesis *g);
extern void recomp_01EC72(Genesis *g);
extern void recomp_01EC78(Genesis *g);
extern void recomp_01EC7E(Genesis *g);
extern void recomp_01EC9A(Genesis *g);
extern void recomp_01ECA0(Genesis *g);
extern void recomp_01ECBE(Genesis *g);
extern void recomp_01ECCE(Genesis *g);
extern void recomp_01ECD4(Genesis *g);
extern void recomp_01ECDA(Genesis *g);
extern void recomp_01ECE0(Genesis *g);
extern void recomp_01ECFC(Genesis *g);
extern void recomp_01ED02(Genesis *g);
extern void recomp_01ED0E(Genesis *g);
extern void recomp_01ED14(Genesis *g);
extern void recomp_01ED1A(Genesis *g);
extern void recomp_01ED1E(Genesis *g);
extern void recomp_01ED2C(Genesis *g);
extern void recomp_01ED2E(Genesis *g);
extern void recomp_01ED36(Genesis *g);
extern void recomp_01ED3C(Genesis *g);
extern void recomp_01ED40(Genesis *g);
extern void recomp_01ED46(Genesis *g);
extern void recomp_01ED48(Genesis *g);
extern void recomp_01ED4C(Genesis *g);
extern void recomp_01ED54(Genesis *g);
extern void recomp_01ED5C(Genesis *g);
extern void recomp_01ED6A(Genesis *g);
extern void recomp_01ED72(Genesis *g);
extern void recomp_01ED8C(Genesis *g);
extern void recomp_01EDBE(Genesis *g);
extern void recomp_01EDC4(Genesis *g);
extern void recomp_01EDCA(Genesis *g);
extern void recomp_01EDCC(Genesis *g);
extern void recomp_01EDD8(Genesis *g);
extern void recomp_01EDE8(Genesis *g);
extern void recomp_01EDF8(Genesis *g);
extern void recomp_01EE08(Genesis *g);
extern void recomp_01EE18(Genesis *g);
extern void recomp_01EE3C(Genesis *g);
extern void recomp_01EE46(Genesis *g);
extern void recomp_01EE56(Genesis *g);
extern void recomp_01EE66(Genesis *g);
extern void recomp_01EE78(Genesis *g);
extern void recomp_01EE84(Genesis *g);
extern void recomp_01EE90(Genesis *g);
extern void recomp_01EE9C(Genesis *g);
extern void recomp_01EEA8(Genesis *g);
extern void recomp_01EEB4(Genesis *g);
extern void recomp_01EEC0(Genesis *g);
extern void recomp_01EECC(Genesis *g);
extern void recomp_01EECE(Genesis *g);
extern void recomp_01EEFA(Genesis *g);
extern void recomp_01EEFC(Genesis *g);
extern void recomp_01EF00(Genesis *g);
extern void recomp_01EF08(Genesis *g);
extern void recomp_01EF34(Genesis *g);
extern void recomp_01EF3E(Genesis *g);
extern void recomp_01EF54(Genesis *g);
extern void recomp_01EF64(Genesis *g);
extern void recomp_01EF7A(Genesis *g);
extern void recomp_01EF8A(Genesis *g);
extern void recomp_01EF94(Genesis *g);
extern void recomp_01EF9A(Genesis *g);
extern void recomp_01EFA4(Genesis *g);
extern void recomp_01EFA8(Genesis *g);
extern void recomp_01EFB2(Genesis *g);
extern void recomp_01EFBA(Genesis *g);
extern void recomp_01EFBC(Genesis *g);
extern void recomp_01EFFE(Genesis *g);
extern void recomp_01F006(Genesis *g);
extern void recomp_01F008(Genesis *g);
extern void recomp_01F010(Genesis *g);
extern void recomp_01F016(Genesis *g);
extern void recomp_01F01E(Genesis *g);
extern void recomp_01F022(Genesis *g);
extern void recomp_01F024(Genesis *g);
extern void recomp_01F02A(Genesis *g);
extern void recomp_01F04E(Genesis *g);
extern void recomp_01F050(Genesis *g);
extern void recomp_01F05C(Genesis *g);
extern void recomp_01F078(Genesis *g);
extern void recomp_01F07A(Genesis *g);
extern void recomp_01F084(Genesis *g);
extern void recomp_01F086(Genesis *g);
extern void recomp_01F088(Genesis *g);
extern void recomp_01F08E(Genesis *g);
extern void recomp_01F092(Genesis *g);
extern void recomp_01F0AE(Genesis *g);
extern void recomp_01F0B4(Genesis *g);
extern void recomp_01F0BC(Genesis *g);
extern void recomp_01F0C4(Genesis *g);
extern void recomp_01F0CC(Genesis *g);
extern void recomp_01F0D8(Genesis *g);
extern void recomp_01F0DA(Genesis *g);
extern void recomp_01F0DE(Genesis *g);
extern void recomp_01F0E2(Genesis *g);
extern void recomp_01F0E6(Genesis *g);
extern void recomp_01F0E8(Genesis *g);
extern void recomp_01F0EE(Genesis *g);
extern void recomp_01F0FA(Genesis *g);
extern void recomp_01F100(Genesis *g);
extern void recomp_01F104(Genesis *g);
extern void recomp_01F10A(Genesis *g);
extern void recomp_01F122(Genesis *g);
extern void recomp_01F124(Genesis *g);
extern void recomp_01F12A(Genesis *g);
extern void recomp_01F132(Genesis *g);
extern void recomp_01F138(Genesis *g);
extern void recomp_01F13E(Genesis *g);
extern void recomp_01F152(Genesis *g);
extern void recomp_01F154(Genesis *g);
extern void recomp_01F15A(Genesis *g);
extern void recomp_01F15C(Genesis *g);
extern void recomp_01F160(Genesis *g);
extern void recomp_01F168(Genesis *g);
extern void recomp_01F16A(Genesis *g);
extern void recomp_01F170(Genesis *g);
extern void recomp_01F174(Genesis *g);
extern void recomp_01F17E(Genesis *g);
extern void recomp_01F180(Genesis *g);
extern void recomp_01F198(Genesis *g);
extern void recomp_01F1A0(Genesis *g);
extern void recomp_01F1A6(Genesis *g);
extern void recomp_01F1B0(Genesis *g);
extern void recomp_01F1B8(Genesis *g);
extern void recomp_01F1BA(Genesis *g);
extern void recomp_01F1C8(Genesis *g);
extern void recomp_01F1D0(Genesis *g);
extern void recomp_01F1D2(Genesis *g);
extern void recomp_01F1E8(Genesis *g);
extern void recomp_01F1F0(Genesis *g);
extern void recomp_01F1F8(Genesis *g);
extern void recomp_01F1FE(Genesis *g);
extern void recomp_01F206(Genesis *g);
extern void recomp_01F208(Genesis *g);
extern void recomp_01F20A(Genesis *g);
extern void recomp_01F214(Genesis *g);
extern void recomp_01F21A(Genesis *g);
extern void recomp_01F21C(Genesis *g);
extern void recomp_01F226(Genesis *g);
extern void recomp_01F22C(Genesis *g);
extern void recomp_01F250(Genesis *g);
extern void recomp_01F254(Genesis *g);
extern void recomp_01F25E(Genesis *g);
extern void recomp_01F264(Genesis *g);
extern void recomp_01F26C(Genesis *g);
extern void recomp_01F26E(Genesis *g);
extern void recomp_01F276(Genesis *g);
extern void recomp_01F27A(Genesis *g);
extern void recomp_01F27C(Genesis *g);
extern void recomp_01F284(Genesis *g);
extern void recomp_01F288(Genesis *g);
extern void recomp_01F292(Genesis *g);
extern void recomp_01F298(Genesis *g);
extern void recomp_01F2A0(Genesis *g);
extern void recomp_01F2A8(Genesis *g);
extern void recomp_01F2AC(Genesis *g);
extern void recomp_01F2B4(Genesis *g);
extern void recomp_01F2B8(Genesis *g);
extern void recomp_01F2C0(Genesis *g);
extern void recomp_01F2C8(Genesis *g);
extern void recomp_01F2D2(Genesis *g);
extern void recomp_01F2D4(Genesis *g);
extern void recomp_01F2D8(Genesis *g);
extern void recomp_01F2E2(Genesis *g);
extern void recomp_01F2EA(Genesis *g);
extern void recomp_01F2EC(Genesis *g);
extern void recomp_01F300(Genesis *g);
extern void recomp_01F306(Genesis *g);
extern void recomp_01F310(Genesis *g);
extern void recomp_01F318(Genesis *g);
extern void recomp_01F31E(Genesis *g);
extern void recomp_01F324(Genesis *g);
extern void recomp_01F32A(Genesis *g);
extern void recomp_01F330(Genesis *g);
extern void recomp_01F336(Genesis *g);
extern void recomp_01F33C(Genesis *g);
extern void recomp_01F342(Genesis *g);
extern void recomp_01F34C(Genesis *g);
extern void recomp_01F350(Genesis *g);
extern void recomp_01F354(Genesis *g);
extern void recomp_01F356(Genesis *g);
extern void recomp_01F35A(Genesis *g);
extern void recomp_01F360(Genesis *g);
extern void recomp_01F368(Genesis *g);
extern void recomp_01F370(Genesis *g);
extern void recomp_01F378(Genesis *g);
extern void recomp_01F37A(Genesis *g);
extern void recomp_01F382(Genesis *g);
extern void recomp_01F3A4(Genesis *g);
extern void recomp_01F3AC(Genesis *g);
extern void recomp_01F3B4(Genesis *g);
extern void recomp_01F3BC(Genesis *g);
extern void recomp_01F3DA(Genesis *g);
extern void recomp_01F400(Genesis *g);
extern void recomp_01F402(Genesis *g);
extern void recomp_01F418(Genesis *g);
extern void recomp_01F420(Genesis *g);
extern void recomp_01F430(Genesis *g);
extern void recomp_01F436(Genesis *g);
extern void recomp_01F444(Genesis *g);
extern void recomp_01F446(Genesis *g);
extern void recomp_01F44C(Genesis *g);
extern void recomp_01F456(Genesis *g);
extern void recomp_01F528(Genesis *g);
extern void recomp_01F532(Genesis *g);
extern void recomp_01F53C(Genesis *g);
extern void recomp_01F542(Genesis *g);
extern void recomp_01F546(Genesis *g);
extern void recomp_01F54E(Genesis *g);
extern void recomp_01F554(Genesis *g);
extern void recomp_01F558(Genesis *g);
extern void recomp_01F55A(Genesis *g);
extern void recomp_01F570(Genesis *g);
extern void recomp_01F578(Genesis *g);
extern void recomp_01F590(Genesis *g);
extern void recomp_01F5A6(Genesis *g);
extern void recomp_01F5AE(Genesis *g);
extern void recomp_01F5C6(Genesis *g);
extern void recomp_01F5CE(Genesis *g);
extern void recomp_01F5E6(Genesis *g);
extern void recomp_01F5EE(Genesis *g);
extern void recomp_01F606(Genesis *g);
extern void recomp_01F614(Genesis *g);
extern void recomp_01F632(Genesis *g);
extern void recomp_01F642(Genesis *g);
extern void recomp_01F64C(Genesis *g);
extern void recomp_01F64E(Genesis *g);
extern void recomp_01F65A(Genesis *g);
extern void recomp_01F662(Genesis *g);
extern void recomp_01F666(Genesis *g);
extern void recomp_01F66E(Genesis *g);
extern void recomp_01F676(Genesis *g);
extern void recomp_01F680(Genesis *g);
extern void recomp_01F682(Genesis *g);
extern void recomp_01F688(Genesis *g);
extern void recomp_01F68E(Genesis *g);
extern void recomp_01F690(Genesis *g);
extern void recomp_01F69C(Genesis *g);
extern void recomp_01F6A4(Genesis *g);
extern void recomp_01F6A8(Genesis *g);
extern void recomp_01F6B2(Genesis *g);
extern void recomp_01F6BC(Genesis *g);
extern void recomp_01F6C6(Genesis *g);
extern void recomp_01F6CE(Genesis *g);
extern void recomp_01F6D6(Genesis *g);
extern void recomp_01F6E0(Genesis *g);
extern void recomp_01F6E2(Genesis *g);
extern void recomp_01F6FA(Genesis *g);
extern void recomp_01F704(Genesis *g);
extern void recomp_01F70C(Genesis *g);
extern void recomp_01F728(Genesis *g);
extern void recomp_01F748(Genesis *g);
extern void recomp_01F75A(Genesis *g);
extern void recomp_01F77E(Genesis *g);
extern void recomp_01F78C(Genesis *g);
extern void recomp_01F7A8(Genesis *g);
extern void recomp_01F7AC(Genesis *g);
extern void recomp_01F7B4(Genesis *g);
extern void recomp_01F7BA(Genesis *g);
extern void recomp_01F7C2(Genesis *g);
extern void recomp_01F7C6(Genesis *g);
extern void recomp_01F7DE(Genesis *g);
extern void recomp_01F7E4(Genesis *g);
extern void recomp_01F7EA(Genesis *g);
extern void recomp_01F7EE(Genesis *g);
extern void recomp_01F7F6(Genesis *g);
extern void recomp_01F7FC(Genesis *g);
extern void recomp_01F802(Genesis *g);
extern void recomp_01F804(Genesis *g);
extern void recomp_01F80C(Genesis *g);
extern void recomp_01F812(Genesis *g);
extern void recomp_01F81A(Genesis *g);
extern void recomp_01F81C(Genesis *g);
extern void recomp_01F83C(Genesis *g);
extern void recomp_01F840(Genesis *g);
extern void recomp_01F858(Genesis *g);
extern void recomp_01F85A(Genesis *g);
extern void recomp_01F862(Genesis *g);
extern void recomp_01F874(Genesis *g);
extern void recomp_01F892(Genesis *g);
extern void recomp_01F8A2(Genesis *g);
extern void recomp_01F8A8(Genesis *g);
extern void recomp_01F8B6(Genesis *g);
extern void recomp_01F8C2(Genesis *g);
extern void recomp_01F8D0(Genesis *g);
extern void recomp_01F8EA(Genesis *g);
extern void recomp_01F8EE(Genesis *g);
extern void recomp_01F908(Genesis *g);
extern void recomp_01F910(Genesis *g);
extern void recomp_01F916(Genesis *g);
extern void recomp_01F918(Genesis *g);
extern void recomp_01F922(Genesis *g);
extern void recomp_01F924(Genesis *g);
extern void recomp_01F92C(Genesis *g);
extern void recomp_01F946(Genesis *g);
extern void recomp_01F950(Genesis *g);
extern void recomp_01F96A(Genesis *g);
extern void recomp_01F982(Genesis *g);
extern void recomp_01F98A(Genesis *g);
extern void recomp_01F9A4(Genesis *g);
extern void recomp_01F9AC(Genesis *g);
extern void recomp_01F9C2(Genesis *g);
extern void recomp_01F9C6(Genesis *g);
extern void recomp_01F9D6(Genesis *g);
extern void recomp_01F9E2(Genesis *g);
extern void recomp_01F9EE(Genesis *g);
extern void recomp_01F9F4(Genesis *g);
extern void recomp_01F9FA(Genesis *g);
extern void recomp_01FA0A(Genesis *g);
extern void recomp_01FA12(Genesis *g);
extern void recomp_01FA16(Genesis *g);
extern void recomp_01FA1A(Genesis *g);
extern void recomp_01FA1E(Genesis *g);
extern void recomp_01FA26(Genesis *g);
extern void recomp_01FA2A(Genesis *g);
extern void recomp_01FA2C(Genesis *g);
extern void recomp_01FA34(Genesis *g);
extern void recomp_01FA38(Genesis *g);
extern void recomp_01FA3A(Genesis *g);
extern void recomp_01FA44(Genesis *g);
extern void recomp_01FA46(Genesis *g);
extern void recomp_01FA4C(Genesis *g);
extern void recomp_01FA72(Genesis *g);
extern void recomp_01FA7A(Genesis *g);
extern void recomp_01FA80(Genesis *g);
extern void recomp_01FA86(Genesis *g);
extern void recomp_01FA88(Genesis *g);
extern void recomp_01FA8E(Genesis *g);
extern void recomp_01FA92(Genesis *g);
extern void recomp_01FA98(Genesis *g);
extern void recomp_01FA9C(Genesis *g);
extern void recomp_01FAE6(Genesis *g);
extern void recomp_01FAEC(Genesis *g);
extern void recomp_01FAF6(Genesis *g);
extern void recomp_01FB00(Genesis *g);
extern void recomp_01FB0A(Genesis *g);
extern void recomp_01FB14(Genesis *g);
extern void recomp_01FB1E(Genesis *g);
extern void recomp_01FB20(Genesis *g);
extern void recomp_01FB2C(Genesis *g);
extern void recomp_01FB40(Genesis *g);
extern void recomp_01FB46(Genesis *g);
extern void recomp_01FB4A(Genesis *g);
extern void recomp_01FB64(Genesis *g);
extern void recomp_01FB6A(Genesis *g);
extern void recomp_01FB6E(Genesis *g);
extern void recomp_01FB78(Genesis *g);
extern void recomp_01FBC8(Genesis *g);
extern void recomp_01FBD6(Genesis *g);
extern void recomp_01FBDA(Genesis *g);
extern void recomp_01FBDC(Genesis *g);
extern void recomp_01FBE0(Genesis *g);
extern void recomp_01FBF0(Genesis *g);
extern void recomp_01FBF8(Genesis *g);
extern void recomp_01FBFA(Genesis *g);
extern void recomp_01FC0A(Genesis *g);
extern void recomp_01FC12(Genesis *g);
extern void recomp_01FC14(Genesis *g);
extern void recomp_01FC18(Genesis *g);
extern void recomp_01FC1A(Genesis *g);
extern void recomp_01FC20(Genesis *g);
extern void recomp_01FC26(Genesis *g);
extern void recomp_01FC2C(Genesis *g);
extern void recomp_01FC30(Genesis *g);
extern void recomp_01FC42(Genesis *g);
extern void recomp_01FC48(Genesis *g);
extern void recomp_01FC4A(Genesis *g);
extern void recomp_01FC78(Genesis *g);
extern void recomp_01FC7E(Genesis *g);
extern void recomp_01FC84(Genesis *g);
extern void recomp_01FC88(Genesis *g);
extern void recomp_01FC8A(Genesis *g);
extern void recomp_01FDBE(Genesis *g);
extern void recomp_01FDC6(Genesis *g);
extern void recomp_01FDCE(Genesis *g);
extern void recomp_01FDD4(Genesis *g);
extern void recomp_01FDDC(Genesis *g);
extern void recomp_01FE3A(Genesis *g);
extern void recomp_01FE48(Genesis *g);
extern void recomp_01FE86(Genesis *g);
extern void recomp_01FEA8(Genesis *g);
extern void recomp_01FEAC(Genesis *g);
extern void recomp_01FFF0(Genesis *g);
extern void recomp_020004(Genesis *g);
extern void recomp_020008(Genesis *g);
extern void recomp_020820(Genesis *g);
extern void recomp_0210EE(Genesis *g);
extern void recomp_0211BA(Genesis *g);
extern void recomp_0211C4(Genesis *g);
extern void recomp_0211CE(Genesis *g);
extern void recomp_0211D8(Genesis *g);
extern void recomp_0211E2(Genesis *g);
extern void recomp_0211E8(Genesis *g);
extern void recomp_021838(Genesis *g);
extern void recomp_02183E(Genesis *g);
extern void recomp_02303C(Genesis *g);
extern void recomp_023046(Genesis *g);
extern void recomp_02304A(Genesis *g);
extern void recomp_023862(Genesis *g);
extern void recomp_023876(Genesis *g);
extern void recomp_02388C(Genesis *g);
extern void recomp_023B18(Genesis *g);
extern void recomp_023B80(Genesis *g);
extern void recomp_023B86(Genesis *g);
extern void recomp_023B88(Genesis *g);
extern void recomp_02FFEC(Genesis *g);
extern void recomp_02FFFA(Genesis *g);
extern void recomp_03001E(Genesis *g);
extern void recomp_030022(Genesis *g);
extern void recomp_030024(Genesis *g);
extern void recomp_030038(Genesis *g);
extern void recomp_03003E(Genesis *g);
extern void recomp_030040(Genesis *g);
extern void recomp_030048(Genesis *g);
extern void recomp_0362C8(Genesis *g);
extern void recomp_0362D2(Genesis *g);
extern void recomp_0362F0(Genesis *g);
extern void recomp_036304(Genesis *g);
extern void recomp_03630A(Genesis *g);
extern void recomp_03630E(Genesis *g);
extern void recomp_036316(Genesis *g);
extern void recomp_03631C(Genesis *g);
extern void recomp_036338(Genesis *g);
extern void recomp_03633A(Genesis *g);
extern void recomp_036352(Genesis *g);
extern void recomp_03635A(Genesis *g);
extern void recomp_03635E(Genesis *g);
extern void recomp_036360(Genesis *g);
extern void recomp_0363EA(Genesis *g);
extern void recomp_0363F2(Genesis *g);
extern void recomp_0363F6(Genesis *g);
extern void recomp_0363FA(Genesis *g);
extern void recomp_036402(Genesis *g);
extern void recomp_036422(Genesis *g);
extern void recomp_036436(Genesis *g);
extern void recomp_036446(Genesis *g);
extern void recomp_03645E(Genesis *g);
extern void recomp_036462(Genesis *g);
extern void recomp_0364A2(Genesis *g);
extern void recomp_0364AA(Genesis *g);
extern void recomp_0364AE(Genesis *g);
extern void recomp_0364BA(Genesis *g);
extern void recomp_0364C2(Genesis *g);
extern void recomp_0364D6(Genesis *g);
extern void recomp_036516(Genesis *g);
extern void recomp_03653A(Genesis *g);
extern void recomp_03655A(Genesis *g);
extern void recomp_03659A(Genesis *g);
extern void recomp_0365C6(Genesis *g);
extern void recomp_0365E2(Genesis *g);
extern void recomp_0365EE(Genesis *g);
extern void recomp_0365FE(Genesis *g);
extern void recomp_036632(Genesis *g);
extern void recomp_036646(Genesis *g);
extern void recomp_03665A(Genesis *g);
extern void recomp_03666E(Genesis *g);
extern void recomp_036682(Genesis *g);
extern void recomp_0366AA(Genesis *g);
extern void recomp_0366D6(Genesis *g);
extern void recomp_036702(Genesis *g);
extern void recomp_038750(Genesis *g);
extern void recomp_03876A(Genesis *g);
extern void recomp_03876E(Genesis *g);
extern void recomp_038774(Genesis *g);
extern void recomp_03877C(Genesis *g);
extern void recomp_038782(Genesis *g);
extern void recomp_03878C(Genesis *g);
extern void recomp_038794(Genesis *g);
extern void recomp_0387D6(Genesis *g);
extern void recomp_038912(Genesis *g);
extern void recomp_038916(Genesis *g);
extern void recomp_03891C(Genesis *g);
extern void recomp_038926(Genesis *g);
extern void recomp_03892C(Genesis *g);
extern void recomp_040000(Genesis *g);
extern void recomp_040008(Genesis *g);
extern void recomp_04001A(Genesis *g);
extern void recomp_040024(Genesis *g);
extern void recomp_04002A(Genesis *g);
extern void recomp_04045E(Genesis *g);
extern void recomp_0452AE(Genesis *g);
extern void recomp_0452B4(Genesis *g);
extern void recomp_0452C8(Genesis *g);
extern void recomp_0452CE(Genesis *g);
extern void recomp_050000(Genesis *g);
extern void recomp_050008(Genesis *g);
extern void recomp_05000E(Genesis *g);
extern void recomp_050026(Genesis *g);
extern void recomp_050030(Genesis *g);
extern void recomp_050036(Genesis *g);
extern void recomp_050044(Genesis *g);
extern void recomp_0500D8(Genesis *g);
extern void recomp_050116(Genesis *g);
extern void recomp_05012A(Genesis *g);
extern void recomp_050134(Genesis *g);
extern void recomp_050136(Genesis *g);
extern void recomp_05013A(Genesis *g);
extern void recomp_050142(Genesis *g);
extern void recomp_05014E(Genesis *g);
extern void recomp_05016A(Genesis *g);
extern void recomp_050176(Genesis *g);
extern void recomp_05017C(Genesis *g);
extern void recomp_05017E(Genesis *g);
extern void recomp_05018A(Genesis *g);
extern void recomp_0508D0(Genesis *g);
extern void recomp_050DB2(Genesis *g);
extern void recomp_050DB6(Genesis *g);
extern void recomp_050DC2(Genesis *g);
extern void recomp_050DC4(Genesis *g);
extern void recomp_050DC8(Genesis *g);
extern void recomp_050DD4(Genesis *g);
extern void recomp_050E52(Genesis *g);
extern void recomp_050E56(Genesis *g);
extern void recomp_050E60(Genesis *g);
extern void recomp_050E68(Genesis *g);
extern void recomp_050E86(Genesis *g);
extern void recomp_050E88(Genesis *g);
extern void recomp_050E96(Genesis *g);
extern void recomp_050E98(Genesis *g);
extern void recomp_050E9A(Genesis *g);
extern void recomp_050EA8(Genesis *g);
extern void recomp_050EAA(Genesis *g);
extern void recomp_050EAC(Genesis *g);
extern void recomp_050EBA(Genesis *g);
extern void recomp_050EBC(Genesis *g);
extern void recomp_050EBE(Genesis *g);
extern void recomp_050ECA(Genesis *g);
extern void recomp_050F44(Genesis *g);
extern void recomp_050F4C(Genesis *g);
extern void recomp_050F4E(Genesis *g);
extern void recomp_050F6E(Genesis *g);
extern void recomp_050F70(Genesis *g);
extern void recomp_050F72(Genesis *g);
extern void recomp_050F80(Genesis *g);
extern void recomp_050FA6(Genesis *g);
extern void recomp_0516F4(Genesis *g);
extern void recomp_0516FA(Genesis *g);
extern void recomp_051716(Genesis *g);
extern void recomp_05171C(Genesis *g);
extern void recomp_05171E(Genesis *g);
extern void recomp_051726(Genesis *g);
extern void recomp_051754(Genesis *g);
extern void recomp_051762(Genesis *g);
extern void recomp_051770(Genesis *g);
extern void recomp_05177E(Genesis *g);
extern void recomp_051794(Genesis *g);
extern void recomp_051868(Genesis *g);
extern void recomp_051872(Genesis *g);
extern void recomp_05189C(Genesis *g);
extern void recomp_0518A0(Genesis *g);
extern void recomp_0518A4(Genesis *g);
extern void recomp_0518A8(Genesis *g);
extern void recomp_0518AC(Genesis *g);
extern void recomp_0518B0(Genesis *g);
extern void recomp_0518B8(Genesis *g);
extern void recomp_0518C0(Genesis *g);
extern void recomp_0518C8(Genesis *g);
extern void recomp_0518D0(Genesis *g);
extern void recomp_0518DA(Genesis *g);
extern void recomp_0518E2(Genesis *g);
extern void recomp_0518F2(Genesis *g);
extern void recomp_051902(Genesis *g);
extern void recomp_051910(Genesis *g);
extern void recomp_051916(Genesis *g);
extern void recomp_051920(Genesis *g);
extern void recomp_05192A(Genesis *g);
extern void recomp_051932(Genesis *g);
extern void recomp_051936(Genesis *g);
extern void recomp_051948(Genesis *g);
extern void recomp_051950(Genesis *g);
extern void recomp_051958(Genesis *g);
extern void recomp_051966(Genesis *g);
extern void recomp_051968(Genesis *g);
extern void recomp_051980(Genesis *g);
extern void recomp_051C8E(Genesis *g);
extern void recomp_051C98(Genesis *g);
extern void recomp_051CA4(Genesis *g);
extern void recomp_051CC0(Genesis *g);
extern void recomp_051CC4(Genesis *g);
extern void recomp_051CC8(Genesis *g);
extern void recomp_051CCC(Genesis *g);
extern void recomp_051CD0(Genesis *g);
extern void recomp_051CD4(Genesis *g);
extern void recomp_051CDC(Genesis *g);
extern void recomp_051CE4(Genesis *g);
extern void recomp_051CEC(Genesis *g);
extern void recomp_051CF4(Genesis *g);
extern void recomp_051CFE(Genesis *g);
extern void recomp_051D06(Genesis *g);
extern void recomp_051D14(Genesis *g);
extern void recomp_051D1A(Genesis *g);
extern void recomp_051D24(Genesis *g);
extern void recomp_051D34(Genesis *g);
extern void recomp_051D3C(Genesis *g);
extern void recomp_051D46(Genesis *g);
extern void recomp_051D4A(Genesis *g);
extern void recomp_051D5C(Genesis *g);
extern void recomp_051D64(Genesis *g);
extern void recomp_051D6C(Genesis *g);
extern void recomp_057872(Genesis *g);
extern void recomp_057886(Genesis *g);
extern void recomp_05789A(Genesis *g);
extern void recomp_0578A2(Genesis *g);
extern void recomp_0578A8(Genesis *g);
extern void recomp_0578CE(Genesis *g);
extern void recomp_0578D4(Genesis *g);
extern void recomp_0578D8(Genesis *g);
extern void recomp_0578DE(Genesis *g);
extern void recomp_0578E2(Genesis *g);
extern void recomp_0578E8(Genesis *g);
extern void recomp_0578F8(Genesis *g);
extern void recomp_0578FA(Genesis *g);
extern void recomp_057906(Genesis *g);
extern void recomp_057918(Genesis *g);
extern void recomp_05791E(Genesis *g);
extern void recomp_057920(Genesis *g);
extern void recomp_057934(Genesis *g);
extern void recomp_0581E0(Genesis *g);
extern void recomp_0581E2(Genesis *g);
extern void recomp_05822A(Genesis *g);
extern void recomp_05822C(Genesis *g);
extern void recomp_058232(Genesis *g);
extern void recomp_058258(Genesis *g);
extern void recomp_05825A(Genesis *g);
extern void recomp_05827C(Genesis *g);
extern void recomp_058282(Genesis *g);
extern void recomp_058298(Genesis *g);
extern void recomp_05829E(Genesis *g);
extern void recomp_0582A4(Genesis *g);
extern void recomp_0582CA(Genesis *g);
extern void recomp_0582EE(Genesis *g);
extern void recomp_0582F0(Genesis *g);
extern void recomp_0582F2(Genesis *g);
extern void recomp_0582F4(Genesis *g);
extern void recomp_0582FA(Genesis *g);
extern void recomp_058304(Genesis *g);
extern void recomp_058318(Genesis *g);
extern void recomp_05831A(Genesis *g);
extern void recomp_05831C(Genesis *g);
extern void recomp_0583BA(Genesis *g);
extern void recomp_0583D8(Genesis *g);
extern void recomp_0583E2(Genesis *g);
extern void recomp_0583EA(Genesis *g);
extern void recomp_0583F0(Genesis *g);
extern void recomp_0583F6(Genesis *g);
extern void recomp_05840A(Genesis *g);
extern void recomp_058410(Genesis *g);
extern void recomp_058416(Genesis *g);
extern void recomp_0586BC(Genesis *g);
extern void recomp_058768(Genesis *g);
extern void recomp_058774(Genesis *g);
extern void recomp_058784(Genesis *g);
extern void recomp_05879C(Genesis *g);
extern void recomp_058880(Genesis *g);
extern void recomp_0595E4(Genesis *g);
extern void recomp_0595EE(Genesis *g);
extern void recomp_0595F6(Genesis *g);
extern void recomp_0595FC(Genesis *g);
extern void recomp_0595FE(Genesis *g);
extern void recomp_059606(Genesis *g);
extern void recomp_059610(Genesis *g);
extern void recomp_059612(Genesis *g);
extern void recomp_059618(Genesis *g);
extern void recomp_059620(Genesis *g);
extern void recomp_059626(Genesis *g);
extern void recomp_059628(Genesis *g);
extern void recomp_059638(Genesis *g);
extern void recomp_059650(Genesis *g);
extern void recomp_059658(Genesis *g);
extern void recomp_05965E(Genesis *g);
extern void recomp_059664(Genesis *g);
extern void recomp_059674(Genesis *g);
extern void recomp_05968E(Genesis *g);
extern void recomp_0596A8(Genesis *g);
extern void recomp_0596CE(Genesis *g);
extern void recomp_0596D0(Genesis *g);
extern void recomp_0596D8(Genesis *g);
extern void recomp_0596DA(Genesis *g);
extern void recomp_0596EA(Genesis *g);
extern void recomp_05970C(Genesis *g);
extern void recomp_059730(Genesis *g);
extern void recomp_059738(Genesis *g);
extern void recomp_059742(Genesis *g);
extern void recomp_059744(Genesis *g);
extern void recomp_059746(Genesis *g);
extern void recomp_05974A(Genesis *g);
extern void recomp_05975A(Genesis *g);
extern void recomp_059764(Genesis *g);
extern void recomp_059766(Genesis *g);
extern void recomp_059768(Genesis *g);
extern void recomp_059790(Genesis *g);
extern void recomp_0597A0(Genesis *g);
extern void recomp_0597AA(Genesis *g);
extern void recomp_0597AC(Genesis *g);
extern void recomp_0597AE(Genesis *g);
extern void recomp_0597D6(Genesis *g);
extern void recomp_0597E0(Genesis *g);
extern void recomp_0597E4(Genesis *g);
extern void recomp_0597E6(Genesis *g);
extern void recomp_0597EC(Genesis *g);
extern void recomp_0597FA(Genesis *g);
extern void recomp_059808(Genesis *g);
extern void recomp_059814(Genesis *g);
extern void recomp_059818(Genesis *g);
extern void recomp_05981A(Genesis *g);
extern void recomp_05981C(Genesis *g);
extern void recomp_059820(Genesis *g);
extern void recomp_059832(Genesis *g);
extern void recomp_059836(Genesis *g);
extern void recomp_059838(Genesis *g);
extern void recomp_05983E(Genesis *g);
extern void recomp_05984C(Genesis *g);
extern void recomp_05985A(Genesis *g);
extern void recomp_059866(Genesis *g);
extern void recomp_05986A(Genesis *g);
extern void recomp_05986C(Genesis *g);
extern void recomp_059894(Genesis *g);
extern void recomp_059898(Genesis *g);
extern void recomp_0598A2(Genesis *g);
extern void recomp_0598A6(Genesis *g);
extern void recomp_0598A8(Genesis *g);
extern void recomp_0598AA(Genesis *g);
extern void recomp_0598B2(Genesis *g);
extern void recomp_0598D0(Genesis *g);
extern void recomp_0598D6(Genesis *g);
extern void recomp_0598DA(Genesis *g);
extern void recomp_0598DE(Genesis *g);
extern void recomp_0598E4(Genesis *g);
extern void recomp_0598E8(Genesis *g);
extern void recomp_0598F2(Genesis *g);
extern void recomp_0598F8(Genesis *g);
extern void recomp_05990A(Genesis *g);
extern void recomp_059910(Genesis *g);
extern void recomp_059916(Genesis *g);
extern void recomp_05992A(Genesis *g);
extern void recomp_059980(Genesis *g);
extern void recomp_0599E6(Genesis *g);
extern void recomp_059A98(Genesis *g);
extern void recomp_059AB6(Genesis *g);
extern void recomp_059ADC(Genesis *g);
extern void recomp_059AE2(Genesis *g);
extern void recomp_059AF4(Genesis *g);
extern void recomp_059AF8(Genesis *g);
extern void recomp_059B00(Genesis *g);
extern void recomp_059B08(Genesis *g);
extern void recomp_059B12(Genesis *g);
extern void recomp_059B14(Genesis *g);
extern void recomp_059B1E(Genesis *g);
extern void recomp_059B20(Genesis *g);
extern void recomp_059B2A(Genesis *g);
extern void recomp_059B2C(Genesis *g);
extern void recomp_059B36(Genesis *g);
extern void recomp_059B38(Genesis *g);
extern void recomp_059B3C(Genesis *g);
extern void recomp_059B40(Genesis *g);
extern void recomp_059B48(Genesis *g);
extern void recomp_059BE6(Genesis *g);
extern void recomp_059BF0(Genesis *g);
extern void recomp_059D32(Genesis *g);
extern void recomp_059D3C(Genesis *g);
extern void recomp_059D3E(Genesis *g);
extern void recomp_059D40(Genesis *g);
extern void recomp_05AEAE(Genesis *g);
extern void recomp_05B966(Genesis *g);
extern void recomp_05CF74(Genesis *g);
extern void recomp_05CF9E(Genesis *g);
extern void recomp_05CFA4(Genesis *g);
extern void recomp_05CFAE(Genesis *g);
extern void recomp_05CFB8(Genesis *g);
extern void recomp_05CFC4(Genesis *g);
extern void recomp_05D66C(Genesis *g);
extern void recomp_05D6A2(Genesis *g);
extern void recomp_05D6AE(Genesis *g);
extern void recomp_05D6B2(Genesis *g);
extern void recomp_05D966(Genesis *g);
extern void recomp_05D972(Genesis *g);
extern void recomp_05D9A6(Genesis *g);
extern void recomp_05D9B0(Genesis *g);
extern void recomp_05D9B2(Genesis *g);
extern void recomp_05ECFE(Genesis *g);
extern void recomp_05ED16(Genesis *g);
extern void recomp_05F876(Genesis *g);
extern void recomp_05F87C(Genesis *g);
extern void recomp_05F894(Genesis *g);
extern void recomp_05F89C(Genesis *g);
extern void recomp_05F8B4(Genesis *g);
extern void recomp_05F8BC(Genesis *g);
extern void recomp_05F8D4(Genesis *g);
extern void recomp_05F8DC(Genesis *g);
extern void recomp_05F8F4(Genesis *g);
extern void recomp_060000(Genesis *g);
extern void recomp_060002(Genesis *g);
extern void recomp_06000E(Genesis *g);
extern void recomp_060014(Genesis *g);
extern void recomp_06002A(Genesis *g);
extern void recomp_060030(Genesis *g);
extern void recomp_060056(Genesis *g);
extern void recomp_06005A(Genesis *g);
extern void recomp_060078(Genesis *g);
extern void recomp_060082(Genesis *g);
extern void recomp_060088(Genesis *g);
extern void recomp_0600B2(Genesis *g);
extern void recomp_0600C4(Genesis *g);
extern void recomp_0600C8(Genesis *g);
extern void recomp_0600F8(Genesis *g);
extern void recomp_060100(Genesis *g);
extern void recomp_060118(Genesis *g);
extern void recomp_06015A(Genesis *g);
extern void recomp_060162(Genesis *g);
extern void recomp_06016A(Genesis *g);
extern void recomp_060176(Genesis *g);
extern void recomp_060178(Genesis *g);
extern void recomp_06018A(Genesis *g);
extern void recomp_060190(Genesis *g);
extern void recomp_060198(Genesis *g);
extern void recomp_0601AA(Genesis *g);
extern void recomp_0601B8(Genesis *g);
extern void recomp_0601CA(Genesis *g);
extern void recomp_0601EA(Genesis *g);
extern void recomp_0601F8(Genesis *g);
extern void recomp_060218(Genesis *g);
extern void recomp_060228(Genesis *g);
extern void recomp_06023C(Genesis *g);
extern void recomp_060244(Genesis *g);
extern void recomp_060256(Genesis *g);
extern void recomp_06025C(Genesis *g);
extern void recomp_060286(Genesis *g);
extern void recomp_06028A(Genesis *g);
extern void recomp_060292(Genesis *g);
extern void recomp_06029A(Genesis *g);
extern void recomp_0602A2(Genesis *g);
extern void recomp_0602AE(Genesis *g);
extern void recomp_0602BC(Genesis *g);
extern void recomp_0602D6(Genesis *g);
extern void recomp_0602E0(Genesis *g);
extern void recomp_0602E6(Genesis *g);
extern void recomp_0602F0(Genesis *g);
extern void recomp_0602F4(Genesis *g);
extern void recomp_0602FC(Genesis *g);
extern void recomp_06030A(Genesis *g);
extern void recomp_060324(Genesis *g);
extern void recomp_06032E(Genesis *g);
extern void recomp_060336(Genesis *g);
extern void recomp_060348(Genesis *g);
extern void recomp_06035A(Genesis *g);
extern void recomp_060366(Genesis *g);
extern void recomp_06036C(Genesis *g);
extern void recomp_0603B0(Genesis *g);
extern void recomp_0603B2(Genesis *g);
extern void recomp_0603BE(Genesis *g);
extern void recomp_0603C0(Genesis *g);
extern void recomp_0603D4(Genesis *g);
extern void recomp_0603DE(Genesis *g);
extern void recomp_0603E6(Genesis *g);
extern void recomp_0603EC(Genesis *g);
extern void recomp_060426(Genesis *g);
extern void recomp_060428(Genesis *g);
extern void recomp_060434(Genesis *g);
extern void recomp_06044A(Genesis *g);
extern void recomp_060452(Genesis *g);
extern void recomp_060464(Genesis *g);
extern void recomp_060480(Genesis *g);
extern void recomp_06048A(Genesis *g);
extern void recomp_060490(Genesis *g);
extern void recomp_060492(Genesis *g);
extern void recomp_06049C(Genesis *g);
extern void recomp_0604A2(Genesis *g);
extern void recomp_0604A8(Genesis *g);
extern void recomp_0604AA(Genesis *g);
extern void recomp_0604B6(Genesis *g);
extern void recomp_0604B8(Genesis *g);
extern void recomp_0604C2(Genesis *g);
extern void recomp_0604C8(Genesis *g);
extern void recomp_0604CA(Genesis *g);
extern void recomp_0604D4(Genesis *g);
extern void recomp_0604DA(Genesis *g);
extern void recomp_0604E4(Genesis *g);
extern void recomp_0604EC(Genesis *g);
extern void recomp_0604EE(Genesis *g);
extern void recomp_0604F4(Genesis *g);
extern void recomp_0604F6(Genesis *g);
extern void recomp_060520(Genesis *g);
extern void recomp_06052E(Genesis *g);
extern void recomp_060530(Genesis *g);
extern void recomp_060548(Genesis *g);
extern void recomp_06054E(Genesis *g);
extern void recomp_0605B4(Genesis *g);
extern void recomp_0605BC(Genesis *g);
extern void recomp_0605C2(Genesis *g);
extern void recomp_0605C4(Genesis *g);
extern void recomp_0605C6(Genesis *g);
extern void recomp_0605EC(Genesis *g);
extern void recomp_0605EE(Genesis *g);
extern void recomp_060600(Genesis *g);
extern void recomp_060604(Genesis *g);
extern void recomp_06060C(Genesis *g);
extern void recomp_06061E(Genesis *g);
extern void recomp_060626(Genesis *g);
extern void recomp_060634(Genesis *g);
extern void recomp_060638(Genesis *g);
extern void recomp_060642(Genesis *g);
extern void recomp_060644(Genesis *g);
extern void recomp_060648(Genesis *g);
extern void recomp_060666(Genesis *g);
extern void recomp_060674(Genesis *g);
extern void recomp_060680(Genesis *g);
extern void recomp_060684(Genesis *g);
extern void recomp_060698(Genesis *g);
extern void recomp_06069E(Genesis *g);
extern void recomp_0606A0(Genesis *g);
extern void recomp_0606A6(Genesis *g);
extern void recomp_0606BC(Genesis *g);
extern void recomp_0606C2(Genesis *g);
extern void recomp_0606DC(Genesis *g);
extern void recomp_0606F4(Genesis *g);
extern void recomp_060720(Genesis *g);
extern void recomp_060732(Genesis *g);
extern void recomp_06073E(Genesis *g);
extern void recomp_060740(Genesis *g);
extern void recomp_060752(Genesis *g);
extern void recomp_060772(Genesis *g);
extern void recomp_060774(Genesis *g);
extern void recomp_060784(Genesis *g);
extern void recomp_06078A(Genesis *g);
extern void recomp_06078C(Genesis *g);
extern void recomp_06079C(Genesis *g);
extern void recomp_06079E(Genesis *g);
extern void recomp_0607AE(Genesis *g);
extern void recomp_0607B0(Genesis *g);
extern void recomp_0607C4(Genesis *g);
extern void recomp_0607E8(Genesis *g);
extern void recomp_0607F2(Genesis *g);
extern void recomp_0607F8(Genesis *g);
extern void recomp_060802(Genesis *g);
extern void recomp_060804(Genesis *g);
extern void recomp_06080E(Genesis *g);
extern void recomp_060818(Genesis *g);
extern void recomp_060828(Genesis *g);
extern void recomp_06083A(Genesis *g);
extern void recomp_06083C(Genesis *g);
extern void recomp_060854(Genesis *g);
extern void recomp_06085A(Genesis *g);
extern void recomp_06085C(Genesis *g);
extern void recomp_060874(Genesis *g);
extern void recomp_06087E(Genesis *g);
extern void recomp_0608AA(Genesis *g);
extern void recomp_0608B2(Genesis *g);
extern void recomp_0608B6(Genesis *g);
extern void recomp_0608C6(Genesis *g);
extern void recomp_0608D8(Genesis *g);
extern void recomp_0608DC(Genesis *g);
extern void recomp_0608DE(Genesis *g);
extern void recomp_0608EA(Genesis *g);
extern void recomp_0608FA(Genesis *g);
extern void recomp_06090C(Genesis *g);
extern void recomp_060910(Genesis *g);
extern void recomp_060912(Genesis *g);
extern void recomp_060924(Genesis *g);
extern void recomp_060936(Genesis *g);
extern void recomp_060940(Genesis *g);
extern void recomp_060946(Genesis *g);
extern void recomp_060948(Genesis *g);
extern void recomp_060958(Genesis *g);
extern void recomp_060976(Genesis *g);
extern void recomp_06097C(Genesis *g);
extern void recomp_06097E(Genesis *g);
extern void recomp_06098E(Genesis *g);
extern void recomp_0609B4(Genesis *g);
extern void recomp_0609BC(Genesis *g);
extern void recomp_0609C8(Genesis *g);
extern void recomp_0609D6(Genesis *g);
extern void recomp_0609DC(Genesis *g);
extern void recomp_0609DE(Genesis *g);
extern void recomp_060A04(Genesis *g);
extern void recomp_060A08(Genesis *g);
extern void recomp_060A16(Genesis *g);
extern void recomp_060A26(Genesis *g);
extern void recomp_060A34(Genesis *g);
extern void recomp_060A3E(Genesis *g);
extern void recomp_060A46(Genesis *g);
extern void recomp_060A5C(Genesis *g);
extern void recomp_060A66(Genesis *g);
extern void recomp_060A6E(Genesis *g);
extern void recomp_060A70(Genesis *g);
extern void recomp_060A92(Genesis *g);
extern void recomp_060A96(Genesis *g);
extern void recomp_060A9C(Genesis *g);
extern void recomp_060A9E(Genesis *g);
extern void recomp_060AAA(Genesis *g);
extern void recomp_060AAC(Genesis *g);
extern void recomp_060ABC(Genesis *g);
extern void recomp_060AC2(Genesis *g);
extern void recomp_060AD2(Genesis *g);
extern void recomp_060AD4(Genesis *g);
extern void recomp_060ADE(Genesis *g);
extern void recomp_060AE4(Genesis *g);
extern void recomp_060AE6(Genesis *g);
extern void recomp_060AF2(Genesis *g);
extern void recomp_060AF4(Genesis *g);
extern void recomp_060B04(Genesis *g);
extern void recomp_060B0E(Genesis *g);
extern void recomp_060B1A(Genesis *g);
extern void recomp_060B24(Genesis *g);
extern void recomp_060B28(Genesis *g);
extern void recomp_060B36(Genesis *g);
extern void recomp_060B54(Genesis *g);
extern void recomp_060B5C(Genesis *g);
extern void recomp_060B80(Genesis *g);
extern void recomp_060B88(Genesis *g);
extern void recomp_060B90(Genesis *g);
extern void recomp_060B9A(Genesis *g);
extern void recomp_060BA0(Genesis *g);
extern void recomp_060BA2(Genesis *g);
extern void recomp_060BC8(Genesis *g);
extern void recomp_060BD0(Genesis *g);
extern void recomp_060BDC(Genesis *g);
extern void recomp_060BEE(Genesis *g);
extern void recomp_060C00(Genesis *g);
extern void recomp_060C12(Genesis *g);
extern void recomp_060C32(Genesis *g);
extern void recomp_060C34(Genesis *g);
extern void recomp_060C4C(Genesis *g);
extern void recomp_060C52(Genesis *g);
extern void recomp_060C5C(Genesis *g);
extern void recomp_060C62(Genesis *g);
extern void recomp_060C66(Genesis *g);
extern void recomp_060C82(Genesis *g);
extern void recomp_060C84(Genesis *g);
extern void recomp_060C8C(Genesis *g);
extern void recomp_060C9A(Genesis *g);
extern void recomp_060CA2(Genesis *g);
extern void recomp_060CA4(Genesis *g);
extern void recomp_060CAC(Genesis *g);
extern void recomp_060CB0(Genesis *g);
extern void recomp_060CCA(Genesis *g);
extern void recomp_060CCC(Genesis *g);
extern void recomp_060CE0(Genesis *g);
extern void recomp_060CE2(Genesis *g);
extern void recomp_060CEE(Genesis *g);
extern void recomp_060CF6(Genesis *g);
extern void recomp_060CF8(Genesis *g);
extern void recomp_060D10(Genesis *g);
extern void recomp_060D2A(Genesis *g);
extern void recomp_060D30(Genesis *g);
extern void recomp_060D3E(Genesis *g);
extern void recomp_060D46(Genesis *g);
extern void recomp_060D4C(Genesis *g);
extern void recomp_060D4E(Genesis *g);
extern void recomp_060D58(Genesis *g);
extern void recomp_060D5E(Genesis *g);
extern void recomp_060D64(Genesis *g);
extern void recomp_060D6C(Genesis *g);
extern void recomp_060D82(Genesis *g);
extern void recomp_060D84(Genesis *g);
extern void recomp_060DB0(Genesis *g);
extern void recomp_060DBA(Genesis *g);
extern void recomp_060DBC(Genesis *g);
extern void recomp_060DBE(Genesis *g);
extern void recomp_060DC6(Genesis *g);
extern void recomp_060DCE(Genesis *g);
extern void recomp_060DEA(Genesis *g);
extern void recomp_060DF2(Genesis *g);
extern void recomp_060DF8(Genesis *g);
extern void recomp_060E3C(Genesis *g);
extern void recomp_060E3E(Genesis *g);
extern void recomp_060E58(Genesis *g);
extern void recomp_060E66(Genesis *g);
extern void recomp_060E68(Genesis *g);
extern void recomp_060E70(Genesis *g);
extern void recomp_060E82(Genesis *g);
extern void recomp_060E84(Genesis *g);
extern void recomp_060E8A(Genesis *g);
extern void recomp_060E8C(Genesis *g);
extern void recomp_060E94(Genesis *g);
extern void recomp_060EB4(Genesis *g);
extern void recomp_060EB6(Genesis *g);
extern void recomp_060EB8(Genesis *g);
extern void recomp_060EC8(Genesis *g);
extern void recomp_060ECE(Genesis *g);
extern void recomp_060ED0(Genesis *g);
extern void recomp_060ED2(Genesis *g);
extern void recomp_060EE8(Genesis *g);
extern void recomp_060EEE(Genesis *g);
extern void recomp_060EF0(Genesis *g);
extern void recomp_060F18(Genesis *g);
extern void recomp_060F2A(Genesis *g);
extern void recomp_060F32(Genesis *g);
extern void recomp_060F40(Genesis *g);
extern void recomp_060F48(Genesis *g);
extern void recomp_060F50(Genesis *g);
extern void recomp_060F5E(Genesis *g);
extern void recomp_060F64(Genesis *g);
extern void recomp_060F68(Genesis *g);
extern void recomp_060F76(Genesis *g);
extern void recomp_060F84(Genesis *g);
extern void recomp_060F8C(Genesis *g);
extern void recomp_060F9A(Genesis *g);
extern void recomp_060FA0(Genesis *g);
extern void recomp_060FAE(Genesis *g);
extern void recomp_060FB6(Genesis *g);
extern void recomp_060FBC(Genesis *g);
extern void recomp_060FBE(Genesis *g);
extern void recomp_060FE4(Genesis *g);
extern void recomp_060FEC(Genesis *g);
extern void recomp_060FF2(Genesis *g);
extern void recomp_060FF4(Genesis *g);
extern void recomp_061018(Genesis *g);
extern void recomp_061024(Genesis *g);
extern void recomp_06102E(Genesis *g);
extern void recomp_061034(Genesis *g);
extern void recomp_06103C(Genesis *g);
extern void recomp_061046(Genesis *g);
extern void recomp_06104E(Genesis *g);
extern void recomp_061058(Genesis *g);
extern void recomp_061060(Genesis *g);
extern void recomp_061070(Genesis *g);
extern void recomp_061074(Genesis *g);
extern void recomp_06107C(Genesis *g);
extern void recomp_06107E(Genesis *g);
extern void recomp_061082(Genesis *g);
extern void recomp_061084(Genesis *g);
extern void recomp_061090(Genesis *g);
extern void recomp_06109E(Genesis *g);
extern void recomp_0610A2(Genesis *g);
extern void recomp_0610B2(Genesis *g);
extern void recomp_0610B8(Genesis *g);
extern void recomp_0610BA(Genesis *g);
extern void recomp_0610D4(Genesis *g);
extern void recomp_0610D6(Genesis *g);
extern void recomp_0610EE(Genesis *g);
extern void recomp_0610F8(Genesis *g);
extern void recomp_061114(Genesis *g);
extern void recomp_06111A(Genesis *g);
extern void recomp_06111C(Genesis *g);
extern void recomp_061128(Genesis *g);
extern void recomp_061130(Genesis *g);
extern void recomp_061138(Genesis *g);
extern void recomp_061140(Genesis *g);
extern void recomp_061142(Genesis *g);
extern void recomp_061150(Genesis *g);
extern void recomp_061156(Genesis *g);
extern void recomp_061158(Genesis *g);
extern void recomp_06115C(Genesis *g);
extern void recomp_06116A(Genesis *g);
extern void recomp_06116C(Genesis *g);
extern void recomp_061176(Genesis *g);
extern void recomp_06117C(Genesis *g);
extern void recomp_06117E(Genesis *g);
extern void recomp_061182(Genesis *g);
extern void recomp_06118A(Genesis *g);
extern void recomp_061190(Genesis *g);
extern void recomp_061192(Genesis *g);
extern void recomp_061194(Genesis *g);
extern void recomp_0611A0(Genesis *g);
extern void recomp_0611A8(Genesis *g);
extern void recomp_0611AA(Genesis *g);
extern void recomp_0611BA(Genesis *g);
extern void recomp_0611C6(Genesis *g);
extern void recomp_0611E0(Genesis *g);
extern void recomp_0611FC(Genesis *g);
extern void recomp_0611FE(Genesis *g);
extern void recomp_061204(Genesis *g);
extern void recomp_061206(Genesis *g);
extern void recomp_06122A(Genesis *g);
extern void recomp_06122C(Genesis *g);
extern void recomp_061232(Genesis *g);
extern void recomp_061234(Genesis *g);
extern void recomp_061258(Genesis *g);
extern void recomp_06125A(Genesis *g);
extern void recomp_061262(Genesis *g);
extern void recomp_061268(Genesis *g);
extern void recomp_061270(Genesis *g);
extern void recomp_061274(Genesis *g);
extern void recomp_06128A(Genesis *g);
extern void recomp_061290(Genesis *g);
extern void recomp_0612C0(Genesis *g);
extern void recomp_0612D2(Genesis *g);
extern void recomp_0612EA(Genesis *g);
extern void recomp_0612EC(Genesis *g);
extern void recomp_0612FC(Genesis *g);
extern void recomp_061300(Genesis *g);
extern void recomp_061308(Genesis *g);
extern void recomp_06130A(Genesis *g);
extern void recomp_061316(Genesis *g);
extern void recomp_06131C(Genesis *g);
extern void recomp_061332(Genesis *g);
extern void recomp_06134C(Genesis *g);
extern void recomp_061368(Genesis *g);
extern void recomp_06137A(Genesis *g);
extern void recomp_06138A(Genesis *g);
extern void recomp_0613BE(Genesis *g);
extern void recomp_0613C8(Genesis *g);
extern void recomp_0613D2(Genesis *g);
extern void recomp_0613F8(Genesis *g);
extern void recomp_0613FA(Genesis *g);
extern void recomp_061404(Genesis *g);
extern void recomp_06141A(Genesis *g);
extern void recomp_06142C(Genesis *g);
extern void recomp_06142E(Genesis *g);
extern void recomp_061442(Genesis *g);
extern void recomp_061446(Genesis *g);
extern void recomp_06144C(Genesis *g);
extern void recomp_06144E(Genesis *g);
extern void recomp_061458(Genesis *g);
extern void recomp_06145E(Genesis *g);
extern void recomp_06146E(Genesis *g);
extern void recomp_06147C(Genesis *g);
extern void recomp_061480(Genesis *g);
extern void recomp_061486(Genesis *g);
extern void recomp_0614AA(Genesis *g);
extern void recomp_0614B2(Genesis *g);
extern void recomp_0614C0(Genesis *g);
extern void recomp_0614CC(Genesis *g);
extern void recomp_0614D4(Genesis *g);
extern void recomp_0614E0(Genesis *g);
extern void recomp_0614E8(Genesis *g);
extern void recomp_0614F2(Genesis *g);
extern void recomp_0614FA(Genesis *g);
extern void recomp_061502(Genesis *g);
extern void recomp_061510(Genesis *g);
extern void recomp_061514(Genesis *g);
extern void recomp_06151A(Genesis *g);
extern void recomp_061532(Genesis *g);
extern void recomp_061536(Genesis *g);
extern void recomp_06153C(Genesis *g);
extern void recomp_06155A(Genesis *g);
extern void recomp_061560(Genesis *g);
extern void recomp_06156C(Genesis *g);
extern void recomp_061574(Genesis *g);
extern void recomp_06157C(Genesis *g);
extern void recomp_06157E(Genesis *g);
extern void recomp_06158A(Genesis *g);
extern void recomp_06159C(Genesis *g);
extern void recomp_0615A0(Genesis *g);
extern void recomp_0615A6(Genesis *g);
extern void recomp_0615B4(Genesis *g);
extern void recomp_0615B6(Genesis *g);
extern void recomp_0615C2(Genesis *g);
extern void recomp_0615D0(Genesis *g);
extern void recomp_0615D8(Genesis *g);
extern void recomp_0615EA(Genesis *g);
extern void recomp_061604(Genesis *g);
extern void recomp_061608(Genesis *g);
extern void recomp_06160E(Genesis *g);
extern void recomp_061616(Genesis *g);
extern void recomp_06161E(Genesis *g);
extern void recomp_061626(Genesis *g);
extern void recomp_061646(Genesis *g);
extern void recomp_06164C(Genesis *g);
extern void recomp_061654(Genesis *g);
extern void recomp_061662(Genesis *g);
extern void recomp_06166A(Genesis *g);
extern void recomp_06167C(Genesis *g);
extern void recomp_061680(Genesis *g);
extern void recomp_061686(Genesis *g);
extern void recomp_06168E(Genesis *g);
extern void recomp_0616A0(Genesis *g);
extern void recomp_0616A4(Genesis *g);
extern void recomp_0616AA(Genesis *g);
extern void recomp_0616AC(Genesis *g);
extern void recomp_0616BC(Genesis *g);
extern void recomp_0616D6(Genesis *g);
extern void recomp_0616E6(Genesis *g);
extern void recomp_0616F0(Genesis *g);
extern void recomp_0616F6(Genesis *g);
extern void recomp_0616F8(Genesis *g);
extern void recomp_06172C(Genesis *g);
extern void recomp_061734(Genesis *g);
extern void recomp_06173A(Genesis *g);
extern void recomp_061748(Genesis *g);
extern void recomp_06174E(Genesis *g);
extern void recomp_061750(Genesis *g);
extern void recomp_06175E(Genesis *g);
extern void recomp_061776(Genesis *g);
extern void recomp_06177E(Genesis *g);
extern void recomp_061780(Genesis *g);
extern void recomp_06178A(Genesis *g);
extern void recomp_0617BA(Genesis *g);
extern void recomp_0617BE(Genesis *g);
extern void recomp_0617CE(Genesis *g);
extern void recomp_0617D0(Genesis *g);
extern void recomp_0617D8(Genesis *g);
extern void recomp_0617DA(Genesis *g);
extern void recomp_0617E4(Genesis *g);
extern void recomp_0617F4(Genesis *g);
extern void recomp_061804(Genesis *g);
extern void recomp_061806(Genesis *g);
extern void recomp_06180E(Genesis *g);
extern void recomp_061810(Genesis *g);
extern void recomp_06181A(Genesis *g);
extern void recomp_06182E(Genesis *g);
extern void recomp_061834(Genesis *g);
extern void recomp_061836(Genesis *g);
extern void recomp_061840(Genesis *g);
extern void recomp_061848(Genesis *g);
extern void recomp_06184E(Genesis *g);
extern void recomp_061850(Genesis *g);
extern void recomp_06185C(Genesis *g);
extern void recomp_06185E(Genesis *g);
extern void recomp_061868(Genesis *g);
extern void recomp_06186E(Genesis *g);
extern void recomp_061878(Genesis *g);
extern void recomp_06187C(Genesis *g);
extern void recomp_06187E(Genesis *g);
extern void recomp_061884(Genesis *g);
extern void recomp_061886(Genesis *g);
extern void recomp_061890(Genesis *g);
extern void recomp_061896(Genesis *g);
extern void recomp_061898(Genesis *g);
extern void recomp_0618AE(Genesis *g);
extern void recomp_0618B4(Genesis *g);
extern void recomp_0618B6(Genesis *g);
extern void recomp_0618C0(Genesis *g);
extern void recomp_0618C6(Genesis *g);
extern void recomp_0618C8(Genesis *g);
extern void recomp_0618DC(Genesis *g);
extern void recomp_0618E2(Genesis *g);
extern void recomp_0618F6(Genesis *g);
extern void recomp_0618FC(Genesis *g);
extern void recomp_0618FE(Genesis *g);
extern void recomp_06190A(Genesis *g);
extern void recomp_061912(Genesis *g);
extern void recomp_06192A(Genesis *g);
extern void recomp_061930(Genesis *g);
extern void recomp_06193C(Genesis *g);
extern void recomp_06193E(Genesis *g);
extern void recomp_061954(Genesis *g);
extern void recomp_061960(Genesis *g);
extern void recomp_06196A(Genesis *g);
extern void recomp_061972(Genesis *g);
extern void recomp_06197C(Genesis *g);
extern void recomp_061980(Genesis *g);
extern void recomp_061982(Genesis *g);
extern void recomp_06198C(Genesis *g);
extern void recomp_061992(Genesis *g);
extern void recomp_061994(Genesis *g);
extern void recomp_06199C(Genesis *g);
extern void recomp_0619AE(Genesis *g);
extern void recomp_0619C4(Genesis *g);
extern void recomp_0619CA(Genesis *g);
extern void recomp_0619D0(Genesis *g);
extern void recomp_0619D2(Genesis *g);
extern void recomp_0619E0(Genesis *g);
extern void recomp_061A0E(Genesis *g);
extern void recomp_061A14(Genesis *g);
extern void recomp_061A16(Genesis *g);
extern void recomp_061A1A(Genesis *g);
extern void recomp_061A34(Genesis *g);
extern void recomp_061A36(Genesis *g);
extern void recomp_061A44(Genesis *g);
extern void recomp_061A4A(Genesis *g);
extern void recomp_061A4C(Genesis *g);
extern void recomp_061A5E(Genesis *g);
extern void recomp_061A70(Genesis *g);
extern void recomp_061A72(Genesis *g);
extern void recomp_061A78(Genesis *g);
extern void recomp_061A7A(Genesis *g);
extern void recomp_061A9C(Genesis *g);
extern void recomp_061A9E(Genesis *g);
extern void recomp_061AB6(Genesis *g);
extern void recomp_061AC6(Genesis *g);
extern void recomp_061ACC(Genesis *g);
extern void recomp_061ACE(Genesis *g);
extern void recomp_061AD2(Genesis *g);
extern void recomp_061AE0(Genesis *g);
extern void recomp_061AE2(Genesis *g);
extern void recomp_061AEA(Genesis *g);
extern void recomp_061AFC(Genesis *g);
extern void recomp_061AFE(Genesis *g);
extern void recomp_061B04(Genesis *g);
extern void recomp_061B06(Genesis *g);
extern void recomp_061B10(Genesis *g);
extern void recomp_061B16(Genesis *g);
extern void recomp_061B18(Genesis *g);
extern void recomp_061B24(Genesis *g);
extern void recomp_061B32(Genesis *g);
extern void recomp_061B40(Genesis *g);
extern void recomp_061B66(Genesis *g);
extern void recomp_061B82(Genesis *g);
extern void recomp_061B88(Genesis *g);
extern void recomp_061B8A(Genesis *g);
extern void recomp_061B96(Genesis *g);
extern void recomp_061B9E(Genesis *g);
extern void recomp_061BA6(Genesis *g);
extern void recomp_061BAE(Genesis *g);
extern void recomp_061BB0(Genesis *g);
extern void recomp_061BBE(Genesis *g);
extern void recomp_061BC4(Genesis *g);
extern void recomp_061BC6(Genesis *g);
extern void recomp_061BCA(Genesis *g);
extern void recomp_061BD6(Genesis *g);
extern void recomp_061BD8(Genesis *g);
extern void recomp_062088(Genesis *g);
extern void recomp_062092(Genesis *g);
extern void recomp_062094(Genesis *g);
extern void recomp_0621E6(Genesis *g);
extern void recomp_0621F0(Genesis *g);
extern void recomp_0621F4(Genesis *g);
extern void recomp_062210(Genesis *g);
extern void recomp_0637F2(Genesis *g);
extern void recomp_063ACE(Genesis *g);
extern void recomp_063AD0(Genesis *g);
extern void recomp_063AD6(Genesis *g);
extern void recomp_063AD8(Genesis *g);
extern void recomp_063AF0(Genesis *g);
extern void recomp_063AFA(Genesis *g);
extern void recomp_063B22(Genesis *g);
extern void recomp_063B24(Genesis *g);
extern void recomp_0658E4(Genesis *g);
extern void recomp_0658F8(Genesis *g);
extern void recomp_065900(Genesis *g);
extern void recomp_065914(Genesis *g);
extern void recomp_06593A(Genesis *g);
extern void recomp_065940(Genesis *g);
extern void recomp_06595A(Genesis *g);
extern void recomp_06597A(Genesis *g);
extern void recomp_065980(Genesis *g);
extern void recomp_06598A(Genesis *g);
extern void recomp_06599A(Genesis *g);
extern void recomp_0659A0(Genesis *g);
extern void recomp_0659A2(Genesis *g);
extern void recomp_0659BE(Genesis *g);
extern void recomp_0659C2(Genesis *g);
extern void recomp_0659C8(Genesis *g);
extern void recomp_065A0A(Genesis *g);
extern void recomp_065A10(Genesis *g);
extern void recomp_065A12(Genesis *g);
extern void recomp_067A0A(Genesis *g);
extern void recomp_067A10(Genesis *g);
extern void recomp_067A12(Genesis *g);
extern void recomp_069A0E(Genesis *g);
extern void recomp_069A30(Genesis *g);
extern void recomp_069A32(Genesis *g);
extern void recomp_069A3C(Genesis *g);
extern void recomp_069A52(Genesis *g);
extern void recomp_069A6E(Genesis *g);
extern void recomp_069A88(Genesis *g);
extern void recomp_06A00A(Genesis *g);
extern void recomp_06B454(Genesis *g);
extern void recomp_06B45E(Genesis *g);
extern void recomp_06B464(Genesis *g);
extern void recomp_06B468(Genesis *g);
extern void recomp_06B46C(Genesis *g);
extern void recomp_06D26A(Genesis *g);
extern void recomp_06D272(Genesis *g);
extern void recomp_06D27A(Genesis *g);
extern void recomp_06D27E(Genesis *g);
extern void recomp_06D280(Genesis *g);
extern void recomp_06D286(Genesis *g);
extern void recomp_06D28E(Genesis *g);
extern void recomp_06D29A(Genesis *g);
extern void recomp_06D2A0(Genesis *g);
extern void recomp_06D2AA(Genesis *g);
extern void recomp_06D2B4(Genesis *g);
extern void recomp_06D2C0(Genesis *g);
extern void recomp_06D8F6(Genesis *g);
extern void recomp_06D900(Genesis *g);
extern void recomp_06D91E(Genesis *g);
extern void recomp_06D920(Genesis *g);
extern void recomp_06D94A(Genesis *g);
extern void recomp_06D96C(Genesis *g);
extern void recomp_06D980(Genesis *g);
extern void recomp_06D986(Genesis *g);
extern void recomp_06D98E(Genesis *g);
extern void recomp_06D9A0(Genesis *g);
extern void recomp_06D9B0(Genesis *g);
extern void recomp_06D9E4(Genesis *g);
extern void recomp_06D9EA(Genesis *g);
extern void recomp_06DA10(Genesis *g);
extern void recomp_06DA14(Genesis *g);
extern void recomp_06DA16(Genesis *g);
extern void recomp_06DA1A(Genesis *g);
extern void recomp_06DA20(Genesis *g);
extern void recomp_06DA2A(Genesis *g);
extern void recomp_06DA2C(Genesis *g);
extern void recomp_06DA30(Genesis *g);
extern void recomp_06DA36(Genesis *g);
extern void recomp_06DA46(Genesis *g);
extern void recomp_06DA48(Genesis *g);
extern void recomp_06DA4E(Genesis *g);
extern void recomp_06DA50(Genesis *g);
extern void recomp_06DA62(Genesis *g);
extern void recomp_06DA6C(Genesis *g);
extern void recomp_06DA76(Genesis *g);
extern void recomp_070000(Genesis *g);
extern void recomp_07000C(Genesis *g);
extern void recomp_07000E(Genesis *g);
extern void recomp_070D12(Genesis *g);
extern void recomp_070D3C(Genesis *g);
extern void recomp_070D40(Genesis *g);
extern void recomp_070D5C(Genesis *g);
extern void recomp_070D62(Genesis *g);
extern void recomp_070D6E(Genesis *g);
extern void recomp_070D78(Genesis *g);
extern void recomp_070D7E(Genesis *g);
extern void recomp_070D8C(Genesis *g);
extern void recomp_070D92(Genesis *g);
extern void recomp_070D98(Genesis *g);
extern void recomp_070DB6(Genesis *g);
extern void recomp_070DBA(Genesis *g);
extern void recomp_070DBC(Genesis *g);
extern void recomp_070DCA(Genesis *g);
extern void recomp_070DCE(Genesis *g);
extern void recomp_070FA4(Genesis *g);
extern void recomp_070FBC(Genesis *g);
extern void recomp_070FDC(Genesis *g);
extern void recomp_070FDE(Genesis *g);
extern void recomp_070FE4(Genesis *g);
extern void recomp_070FE8(Genesis *g);
extern void recomp_071004(Genesis *g);
extern void recomp_07100A(Genesis *g);
extern void recomp_071016(Genesis *g);
extern void recomp_07101C(Genesis *g);
extern void recomp_071022(Genesis *g);
extern void recomp_07102C(Genesis *g);
extern void recomp_07102E(Genesis *g);
extern void recomp_071036(Genesis *g);
extern void recomp_071044(Genesis *g);
extern void recomp_071046(Genesis *g);
extern void recomp_07104C(Genesis *g);
extern void recomp_071058(Genesis *g);
extern void recomp_07105A(Genesis *g);
extern void recomp_071072(Genesis *g);
extern void recomp_07107C(Genesis *g);
extern void recomp_071084(Genesis *g);
extern void recomp_071086(Genesis *g);
extern void recomp_07108E(Genesis *g);
extern void recomp_071092(Genesis *g);
extern void recomp_078000(Genesis *g);
extern void recomp_078008(Genesis *g);
extern void recomp_07800E(Genesis *g);
extern void recomp_07BACE(Genesis *g);
extern void recomp_07BADC(Genesis *g);
extern void recomp_07BB22(Genesis *g);
extern void recomp_07BB40(Genesis *g);
extern void recomp_07BB54(Genesis *g);
extern void recomp_07BBE0(Genesis *g);
extern void recomp_07BBF8(Genesis *g);
extern void recomp_07BC38(Genesis *g);
extern void recomp_07BC88(Genesis *g);
extern void recomp_07BCD8(Genesis *g);
extern void recomp_07BD30(Genesis *g);
extern void recomp_07BD80(Genesis *g);
extern void recomp_07BDD0(Genesis *g);
extern void recomp_07BE44(Genesis *g);
extern void recomp_07BE6C(Genesis *g);
extern void recomp_07BE94(Genesis *g);
extern void recomp_07BEC4(Genesis *g);
extern void recomp_07BEE8(Genesis *g);
extern void recomp_07BF14(Genesis *g);
extern void recomp_07BF7E(Genesis *g);
extern void recomp_07BFA6(Genesis *g);
extern void recomp_07BFD6(Genesis *g);
extern void recomp_07BFFE(Genesis *g);
extern void recomp_07C032(Genesis *g);
extern void recomp_07C0BA(Genesis *g);
extern void recomp_07C112(Genesis *g);
extern void recomp_07C16A(Genesis *g);
extern void recomp_07C1BE(Genesis *g);
extern void recomp_07C216(Genesis *g);
extern void recomp_07C256(Genesis *g);
extern void recomp_07C296(Genesis *g);
extern void recomp_07C2F2(Genesis *g);
extern void recomp_07C34E(Genesis *g);
extern void recomp_07C378(Genesis *g);
extern void recomp_07C39A(Genesis *g);
extern void recomp_07C39C(Genesis *g);
extern void recomp_07C3BA(Genesis *g);
extern void recomp_07C41A(Genesis *g);
extern void recomp_07C492(Genesis *g);
extern void recomp_07C4F6(Genesis *g);
extern void recomp_07C552(Genesis *g);
extern void recomp_07C5AE(Genesis *g);
extern void recomp_07C61A(Genesis *g);
extern void recomp_07C636(Genesis *g);
extern void recomp_07C696(Genesis *g);
extern void recomp_07C6AC(Genesis *g);
extern void recomp_07C6FA(Genesis *g);
extern void recomp_07C70C(Genesis *g);
extern void recomp_07C752(Genesis *g);
extern void recomp_07C756(Genesis *g);
extern void recomp_07C7A6(Genesis *g);
extern void recomp_07C7AA(Genesis *g);
extern void recomp_07C7FE(Genesis *g);
extern void recomp_07C85A(Genesis *g);
extern void recomp_07C87E(Genesis *g);
extern void recomp_07C8EA(Genesis *g);
extern void recomp_07C93E(Genesis *g);
extern void recomp_07C978(Genesis *g);
extern void recomp_07C992(Genesis *g);
extern void recomp_07C9CC(Genesis *g);
extern void recomp_07C9E6(Genesis *g);
extern void recomp_07CA1C(Genesis *g);
extern void recomp_07CA3A(Genesis *g);
extern void recomp_07CA8E(Genesis *g);
extern void recomp_07CB12(Genesis *g);
extern void recomp_07CB72(Genesis *g);
extern void recomp_07CBCC(Genesis *g);
extern void recomp_07CBCE(Genesis *g);
extern void recomp_07CC2A(Genesis *g);
extern void recomp_07CC80(Genesis *g);
extern void recomp_07CC8A(Genesis *g);
extern void recomp_07CCE6(Genesis *g);
extern void recomp_07CD72(Genesis *g);
extern void recomp_07CDE6(Genesis *g);
extern void recomp_07CE00(Genesis *g);
extern void recomp_07CE3E(Genesis *g);
extern void recomp_07CE56(Genesis *g);
extern void recomp_07CE9A(Genesis *g);
extern void recomp_07CEF6(Genesis *g);
extern void recomp_07CF6E(Genesis *g);
extern void recomp_07CFC6(Genesis *g);
extern void recomp_07D01E(Genesis *g);
extern void recomp_07D076(Genesis *g);
extern void recomp_07D156(Genesis *g);
extern void recomp_07D1AA(Genesis *g);
extern void recomp_07D202(Genesis *g);
extern void recomp_07D256(Genesis *g);
extern void recomp_07D2FE(Genesis *g);
extern void recomp_07D31A(Genesis *g);
extern void recomp_07D34E(Genesis *g);
extern void recomp_07D36A(Genesis *g);
extern void recomp_07D39E(Genesis *g);
extern void recomp_07D434(Genesis *g);
extern void recomp_07D490(Genesis *g);
extern void recomp_07D53C(Genesis *g);
extern void recomp_07D590(Genesis *g);
extern void recomp_07D5E4(Genesis *g);
extern void recomp_07D664(Genesis *g);
extern void recomp_07D6A0(Genesis *g);
extern void recomp_07D6D6(Genesis *g);
extern void recomp_07D70A(Genesis *g);
extern void recomp_07D726(Genesis *g);
extern void recomp_07D75A(Genesis *g);
extern void recomp_080FAE(Genesis *g);
extern void recomp_080FC0(Genesis *g);
extern void recomp_080FD2(Genesis *g);
extern void recomp_080FE4(Genesis *g);
extern void recomp_080FF6(Genesis *g);
extern void recomp_081008(Genesis *g);
extern void recomp_08101A(Genesis *g);
extern void recomp_08102C(Genesis *g);
extern void recomp_081140(Genesis *g);
extern void recomp_08115A(Genesis *g);
extern void recomp_081174(Genesis *g);
extern void recomp_08118E(Genesis *g);
extern void recomp_0811A8(Genesis *g);
extern void recomp_081896(Genesis *g);
extern void recomp_0818A8(Genesis *g);
extern void recomp_0818BA(Genesis *g);
extern void recomp_0818CC(Genesis *g);
extern void recomp_0818DE(Genesis *g);
extern void recomp_0818F0(Genesis *g);
extern void recomp_081902(Genesis *g);
extern void recomp_081914(Genesis *g);
extern void recomp_081926(Genesis *g);
extern void recomp_081938(Genesis *g);
extern void recomp_08194A(Genesis *g);
extern void recomp_08195C(Genesis *g);
extern void recomp_08196E(Genesis *g);
extern void recomp_081980(Genesis *g);
extern void recomp_081992(Genesis *g);
extern void recomp_0819A4(Genesis *g);
extern void recomp_0819B6(Genesis *g);
extern void recomp_0819C8(Genesis *g);
extern void recomp_0819DA(Genesis *g);
extern void recomp_0819EC(Genesis *g);
extern void recomp_0819FE(Genesis *g);
extern void recomp_081A10(Genesis *g);
extern void recomp_081A22(Genesis *g);
extern void recomp_081A34(Genesis *g);
extern void recomp_081A46(Genesis *g);
extern void recomp_081A58(Genesis *g);
extern void recomp_081A6A(Genesis *g);
extern void recomp_081A7C(Genesis *g);
extern void recomp_081A8E(Genesis *g);
extern void recomp_081AA0(Genesis *g);
extern void recomp_081AB2(Genesis *g);
extern void recomp_081AC4(Genesis *g);
extern void recomp_081AD6(Genesis *g);
extern void recomp_081AF8(Genesis *g);
extern void recomp_081B1A(Genesis *g);
extern void recomp_081B3C(Genesis *g);
extern void recomp_082150(Genesis *g);
extern void recomp_082182(Genesis *g);
extern void recomp_0821A4(Genesis *g);
extern void recomp_0821C6(Genesis *g);
extern void recomp_0821F8(Genesis *g);
extern void recomp_088EB8(Genesis *g);
extern void recomp_08ABFC(Genesis *g);
extern void recomp_0A0244(Genesis *g);
extern void recomp_0A803E(Genesis *g);
extern void recomp_0A8042(Genesis *g);
extern void recomp_0A804E(Genesis *g);
extern void recomp_0A8056(Genesis *g);
extern void recomp_0A805E(Genesis *g);
extern void recomp_0A8082(Genesis *g);
extern void recomp_0A8084(Genesis *g);
extern void recomp_0A808E(Genesis *g);
extern void recomp_0A8098(Genesis *g);
extern void recomp_0A80AC(Genesis *g);
extern void recomp_0A80B2(Genesis *g);
extern void recomp_0A80BA(Genesis *g);
extern void recomp_0A80C4(Genesis *g);
extern void recomp_0A80CE(Genesis *g);
extern void recomp_0A80E2(Genesis *g);
extern void recomp_0A80E4(Genesis *g);
extern void recomp_0A80F0(Genesis *g);
extern void recomp_0A80FA(Genesis *g);
extern void recomp_0A8100(Genesis *g);
extern void recomp_0A8106(Genesis *g);
extern void recomp_0A8124(Genesis *g);
extern void recomp_0A8128(Genesis *g);
extern void recomp_0A8132(Genesis *g);
extern void recomp_0A8140(Genesis *g);
extern void recomp_0A8142(Genesis *g);
extern void recomp_0A8148(Genesis *g);
extern void recomp_0A8160(Genesis *g);
extern void recomp_0A8166(Genesis *g);
extern void recomp_0A8178(Genesis *g);
extern void recomp_0A817E(Genesis *g);
extern void recomp_0A8186(Genesis *g);
extern void recomp_0A8198(Genesis *g);
extern void recomp_0A81A8(Genesis *g);
extern void recomp_0A81B8(Genesis *g);
extern void recomp_0A81BC(Genesis *g);
extern void recomp_0A81C6(Genesis *g);
extern void recomp_0A81CA(Genesis *g);
extern void recomp_0A81D0(Genesis *g);
extern void recomp_0A81E2(Genesis *g);
extern void recomp_0A81E6(Genesis *g);
extern void recomp_0A81EC(Genesis *g);
extern void recomp_0A81F2(Genesis *g);
extern void recomp_0A81F4(Genesis *g);
extern void recomp_0A8204(Genesis *g);
extern void recomp_0A820A(Genesis *g);
extern void recomp_0AA300(Genesis *g);
extern void recomp_0AA306(Genesis *g);
extern void recomp_0AA30C(Genesis *g);
extern void recomp_0AA310(Genesis *g);
extern void recomp_0AA316(Genesis *g);
extern void recomp_0AA320(Genesis *g);
extern void recomp_0AA32A(Genesis *g);
extern void recomp_0AA334(Genesis *g);
extern void recomp_1FBF00(Genesis *g);
extern void recomp_1FBF04(Genesis *g);
extern void recomp_1FBF10(Genesis *g);
extern void recomp_1FBF14(Genesis *g);
extern void recomp_1FBF1E(Genesis *g);
extern void recomp_1FBF24(Genesis *g);
extern void recomp_1FBF28(Genesis *g);
extern void recomp_1FBF40(Genesis *g);

const u32 g_recomp_rom_crc32 = 0x47D700B9u;

const m68k_recomp_fn g_recomp_lut[RECOMP_LUT_MAX_SIZE / 2] = {
    [0x00100] = recomp_000200,
    [0x00104] = recomp_000208,
    [0x00107] = recomp_00020E,
    [0x00108] = recomp_000210,
    [0x00113] = recomp_000226,
    [0x00117] = recomp_00022E,
    [0x0011C] = recomp_000238,
    [0x00121] = recomp_000242,
    [0x00125] = recomp_00024A,
    [0x00127] = recomp_00024E,
    [0x00128] = recomp_000250,
    [0x0012B] = recomp_000256,
    [0x0012E] = recomp_00025C,
    [0x00131] = recomp_000262,
    [0x00134] = recomp_000268,
    [0x00137] = recomp_00026E,
    [0x00139] = recomp_000272,
    [0x0013C] = recomp_000278,
    [0x0013D] = recomp_00027A,
    [0x00141] = recomp_000282,
    [0x00146] = recomp_00028C,
    [0x0017D] = recomp_0002FA,
    [0x00180] = recomp_000300,
    [0x00186] = recomp_00030C,
    [0x00189] = recomp_000312,
    [0x0018B] = recomp_000316,
    [0x0018E] = recomp_00031C,
    [0x00191] = recomp_000322,
    [0x00194] = recomp_000328,
    [0x00198] = recomp_000330,
    [0x0019B] = recomp_000336,
    [0x0019F] = recomp_00033E,
    [0x001A2] = recomp_000344,
    [0x001AB] = recomp_000356,
    [0x001AD] = recomp_00035A,
    [0x001B0] = recomp_000360,
    [0x001BD] = recomp_00037A,
    [0x001C0] = recomp_000380,
    [0x001C2] = recomp_000384,
    [0x001C5] = recomp_00038A,
    [0x001CF] = recomp_00039E,
    [0x001D7] = recomp_0003AE,
    [0x001DD] = recomp_0003BA,
    [0x001E0] = recomp_0003C0,
    [0x001E3] = recomp_0003C6,
    [0x001E6] = recomp_0003CC,
    [0x001E9] = recomp_0003D2,
    [0x001EC] = recomp_0003D8,
    [0x001EF] = recomp_0003DE,
    [0x001F3] = recomp_0003E6,
    [0x001F6] = recomp_0003EC,
    [0x001FB] = recomp_0003F6,
    [0x001FD] = recomp_0003FA,
    [0x00202] = recomp_000404,
    [0x00205] = recomp_00040A,
    [0x00208] = recomp_000410,
    [0x0020C] = recomp_000418,
    [0x00210] = recomp_000420,
    [0x00216] = recomp_00042C,
    [0x00219] = recomp_000432,
    [0x0021C] = recomp_000438,
    [0x0021F] = recomp_00043E,
    [0x00222] = recomp_000444,
    [0x00225] = recomp_00044A,
    [0x00228] = recomp_000450,
    [0x0022B] = recomp_000456,
    [0x0022E] = recomp_00045C,
    [0x00231] = recomp_000462,
    [0x00234] = recomp_000468,
    [0x00237] = recomp_00046E,
    [0x00239] = recomp_000472,
    [0x0023C] = recomp_000478,
    [0x0023F] = recomp_00047E,
    [0x00242] = recomp_000484,
    [0x00246] = recomp_00048C,
    [0x0024C] = recomp_000498,
    [0x00250] = recomp_0004A0,
    [0x00254] = recomp_0004A8,
    [0x00259] = recomp_0004B2,
    [0x0025E] = recomp_0004BC,
    [0x00266] = recomp_0004CC,
    [0x00269] = recomp_0004D2,
    [0x0026B] = recomp_0004D6,
    [0x0026E] = recomp_0004DC,
    [0x00272] = recomp_0004E4,
    [0x00276] = recomp_0004EC,
    [0x0027A] = recomp_0004F4,
    [0x0027E] = recomp_0004FC,
    [0x00282] = recomp_000504,
    [0x00286] = recomp_00050C,
    [0x00287] = recomp_00050E,
    [0x00290] = recomp_000520,
    [0x00293] = recomp_000526,
    [0x00296] = recomp_00052C,
    [0x00298] = recomp_000530,
    [0x0029B] = recomp_000536,
    [0x0029E] = recomp_00053C,
    [0x002AD] = recomp_00055A,
    [0x002B0] = recomp_000560,
    [0x002B3] = recomp_000566,
    [0x002B6] = recomp_00056C,
    [0x002B9] = recomp_000572,
    [0x002BC] = recomp_000578,
    [0x002BF] = recomp_00057E,
    [0x002C2] = recomp_000584,
    [0x002C5] = recomp_00058A,
    [0x002C8] = recomp_000590,
    [0x002C9] = recomp_000592,
    [0x002CB] = recomp_000596,
    [0x002CD] = recomp_00059A,
    [0x002D0] = recomp_0005A0,
    [0x002D1] = recomp_0005A2,
    [0x002D2] = recomp_0005A4,
    [0x002D3] = recomp_0005A6,
    [0x002D4] = recomp_0005A8,
    [0x002D5] = recomp_0005AA,
    [0x002D6] = recomp_0005AC,
    [0x002D7] = recomp_0005AE,
    [0x002D8] = recomp_0005B0,
    [0x002D9] = recomp_0005B2,
    [0x002DA] = recomp_0005B4,
    [0x002DB] = recomp_0005B6,
    [0x002DC] = recomp_0005B8,
    [0x002DD] = recomp_0005BA,
    [0x002DE] = recomp_0005BC,
    [0x002E5] = recomp_0005CA,
    [0x002EC] = recomp_0005D8,
    [0x002ED] = recomp_0005DA,
    [0x002F1] = recomp_0005E2,
    [0x002F3] = recomp_0005E6,
    [0x00305] = recomp_00060A,
    [0x00309] = recomp_000612,
    [0x00342] = recomp_000684,
    [0x00345] = recomp_00068A,
    [0x00348] = recomp_000690,
    [0x0034D] = recomp_00069A,
    [0x0034F] = recomp_00069E,
    [0x00356] = recomp_0006AC,
    [0x00362] = recomp_0006C4,
    [0x00366] = recomp_0006CC,
    [0x00369] = recomp_0006D2,
    [0x0036D] = recomp_0006DA,
    [0x00370] = recomp_0006E0,
    [0x00373] = recomp_0006E6,
    [0x0047A] = recomp_0008F4,
    [0x0047E] = recomp_0008FC,
    [0x00483] = recomp_000906,
    [0x0048D] = recomp_00091A,
    [0x00494] = recomp_000928,
    [0x00499] = recomp_000932,
    [0x004CF] = recomp_00099E,
    [0x004D7] = recomp_0009AE,
    [0x004DD] = recomp_0009BA,
    [0x004E3] = recomp_0009C6,
    [0x004E5] = recomp_0009CA,
    [0x004E9] = recomp_0009D2,
    [0x004EB] = recomp_0009D6,
    [0x004F1] = recomp_0009E2,
    [0x004F3] = recomp_0009E6,
    [0x004F7] = recomp_0009EE,
    [0x004F9] = recomp_0009F2,
    [0x004FF] = recomp_0009FE,
    [0x00506] = recomp_000A0C,
    [0x0050A] = recomp_000A14,
    [0x00518] = recomp_000A30,
    [0x00519] = recomp_000A32,
    [0x0051C] = recomp_000A38,
    [0x0051E] = recomp_000A3C,
    [0x00521] = recomp_000A42,
    [0x00523] = recomp_000A46,
    [0x0052F] = recomp_000A5E,
    [0x00540] = recomp_000A80,
    [0x00542] = recomp_000A84,
    [0x00547] = recomp_000A8E,
    [0x0057C] = recomp_000AF8,
    [0x0057F] = recomp_000AFE,
    [0x00582] = recomp_000B04,
    [0x00589] = recomp_000B12,
    [0x0058C] = recomp_000B18,
    [0x0058D] = recomp_000B1A,
    [0x00595] = recomp_000B2A,
    [0x0059F] = recomp_000B3E,
    [0x005A4] = recomp_000B48,
    [0x005A7] = recomp_000B4E,
    [0x005AC] = recomp_000B58,
    [0x005C2] = recomp_000B84,
    [0x005F5] = recomp_000BEA,
    [0x005F8] = recomp_000BF0,
    [0x005FD] = recomp_000BFA,
    [0x0060A] = recomp_000C14,
    [0x00611] = recomp_000C22,
    [0x00612] = recomp_000C24,
    [0x00615] = recomp_000C2A,
    [0x00619] = recomp_000C32,
    [0x0061B] = recomp_000C36,
    [0x00622] = recomp_000C44,
    [0x00623] = recomp_000C46,
    [0x00632] = recomp_000C64,
    [0x00633] = recomp_000C66,
    [0x0063C] = recomp_000C78,
    [0x0063E] = recomp_000C7C,
    [0x00640] = recomp_000C80,
    [0x00642] = recomp_000C84,
    [0x00644] = recomp_000C88,
    [0x00646] = recomp_000C8C,
    [0x00648] = recomp_000C90,
    [0x00651] = recomp_000CA2,
    [0x0065C] = recomp_000CB8,
    [0x00669] = recomp_000CD2,
    [0x0066E] = recomp_000CDC,
    [0x00671] = recomp_000CE2,
    [0x00676] = recomp_000CEC,
    [0x00677] = recomp_000CEE,
    [0x0067E] = recomp_000CFC,
    [0x00683] = recomp_000D06,
    [0x00686] = recomp_000D0C,
    [0x00688] = recomp_000D10,
    [0x0068C] = recomp_000D18,
    [0x006A7] = recomp_000D4E,
    [0x006AB] = recomp_000D56,
    [0x006B0] = recomp_000D60,
    [0x006E4] = recomp_000DC8,
    [0x006E8] = recomp_000DD0,
    [0x006F4] = recomp_000DE8,
    [0x006FD] = recomp_000DFA,
    [0x00701] = recomp_000E02,
    [0x00703] = recomp_000E06,
    [0x00705] = recomp_000E0A,
    [0x00711] = recomp_000E22,
    [0x0071C] = recomp_000E38,
    [0x0082B] = recomp_001056,
    [0x0082E] = recomp_00105C,
    [0x00833] = recomp_001066,
    [0x00834] = recomp_001068,
    [0x00835] = recomp_00106A,
    [0x0083B] = recomp_001076,
    [0x0083F] = recomp_00107E,
    [0x00843] = recomp_001086,
    [0x00845] = recomp_00108A,
    [0x0085E] = recomp_0010BC,
    [0x00867] = recomp_0010CE,
    [0x00870] = recomp_0010E0,
    [0x00871] = recomp_0010E2,
    [0x00879] = recomp_0010F2,
    [0x0087D] = recomp_0010FA,
    [0x00887] = recomp_00110E,
    [0x0088C] = recomp_001118,
    [0x00891] = recomp_001122,
    [0x0089E] = recomp_00113C,
    [0x008AF] = recomp_00115E,
    [0x008B8] = recomp_001170,
    [0x008BC] = recomp_001178,
    [0x008BF] = recomp_00117E,
    [0x008C0] = recomp_001180,
    [0x008C5] = recomp_00118A,
    [0x008C8] = recomp_001190,
    [0x008CB] = recomp_001196,
    [0x008CE] = recomp_00119C,
    [0x008D7] = recomp_0011AE,
    [0x008DF] = recomp_0011BE,
    [0x008EF] = recomp_0011DE,
    [0x008F0] = recomp_0011E0,
    [0x008F3] = recomp_0011E6,
    [0x008F8] = recomp_0011F0,
    [0x008FB] = recomp_0011F6,
    [0x0092B] = recomp_001256,
    [0x0092C] = recomp_001258,
    [0x0092F] = recomp_00125E,
    [0x00944] = recomp_001288,
    [0x00945] = recomp_00128A,
    [0x009C4] = recomp_001388,
    [0x00B28] = recomp_001650,
    [0x00EE9] = recomp_001DD2,
    [0x00EF5] = recomp_001DEA,
    [0x00F04] = recomp_001E08,
    [0x00F0D] = recomp_001E1A,
    [0x00F14] = recomp_001E28,
    [0x00F1B] = recomp_001E36,
    [0x00F22] = recomp_001E44,
    [0x00F23] = recomp_001E46,
    [0x00F3A] = recomp_001E74,
    [0x00F43] = recomp_001E86,
    [0x00F49] = recomp_001E92,
    [0x00F4F] = recomp_001E9E,
    [0x00F55] = recomp_001EAA,
    [0x00F56] = recomp_001EAC,
    [0x00F57] = recomp_001EAE,
    [0x00F5A] = recomp_001EB4,
    [0x00F5C] = recomp_001EB8,
    [0x00F60] = recomp_001EC0,
    [0x00F62] = recomp_001EC4,
    [0x00F66] = recomp_001ECC,
    [0x00F69] = recomp_001ED2,
    [0x00F6B] = recomp_001ED6,
    [0x00F6E] = recomp_001EDC,
    [0x00F70] = recomp_001EE0,
    [0x00F72] = recomp_001EE4,
    [0x00F74] = recomp_001EE8,
    [0x00F7C] = recomp_001EF8,
    [0x00F81] = recomp_001F02,
    [0x00F84] = recomp_001F08,
    [0x00F88] = recomp_001F10,
    [0x00F8D] = recomp_001F1A,
    [0x00F93] = recomp_001F26,
    [0x00FA0] = recomp_001F40,
    [0x01000] = recomp_002000,
    [0x01084] = recomp_002108,
    [0x01085] = recomp_00210A,
    [0x010AF] = recomp_00215E,
    [0x010B0] = recomp_002160,
    [0x010B1] = recomp_002162,
    [0x010B2] = recomp_002164,
    [0x010B3] = recomp_002166,
    [0x01770] = recomp_002EE0,
    [0x01800] = recomp_003000,
    [0x0189C] = recomp_003138,
    [0x0189F] = recomp_00313E,
    [0x018A2] = recomp_003144,
    [0x018A4] = recomp_003148,
    [0x018AB] = recomp_003156,
    [0x018B2] = recomp_003164,
    [0x018CF] = recomp_00319E,
    [0x018D8] = recomp_0031B0,
    [0x018DB] = recomp_0031B6,
    [0x018E2] = recomp_0031C4,
    [0x018E8] = recomp_0031D0,
    [0x018EB] = recomp_0031D6,
    [0x018F2] = recomp_0031E4,
    [0x018F8] = recomp_0031F0,
    [0x01900] = recomp_003200,
    [0x01904] = recomp_003208,
    [0x01908] = recomp_003210,
    [0x0190C] = recomp_003218,
    [0x01910] = recomp_003220,
    [0x01914] = recomp_003228,
    [0x01918] = recomp_003230,
    [0x0191A] = recomp_003234,
    [0x01921] = recomp_003242,
    [0x01925] = recomp_00324A,
    [0x01928] = recomp_003250,
    [0x0192D] = recomp_00325A,
    [0x01930] = recomp_003260,
    [0x01951] = recomp_0032A2,
    [0x01952] = recomp_0032A4,
    [0x01955] = recomp_0032AA,
    [0x01969] = recomp_0032D2,
    [0x0196F] = recomp_0032DE,
    [0x01979] = recomp_0032F2,
    [0x01986] = recomp_00330C,
    [0x01992] = recomp_003324,
    [0x01996] = recomp_00332C,
    [0x0199D] = recomp_00333A,
    [0x019A4] = recomp_003348,
    [0x019AF] = recomp_00335E,
    [0x019B2] = recomp_003364,
    [0x019BD] = recomp_00337A,
    [0x019C0] = recomp_003380,
    [0x019C1] = recomp_003382,
    [0x019C2] = recomp_003384,
    [0x019C5] = recomp_00338A,
    [0x019CD] = recomp_00339A,
    [0x019D2] = recomp_0033A4,
    [0x019DA] = recomp_0033B4,
    [0x019DB] = recomp_0033B6,
    [0x019DD] = recomp_0033BA,
    [0x019E2] = recomp_0033C4,
    [0x019EB] = recomp_0033D6,
    [0x019EE] = recomp_0033DC,
    [0x019F2] = recomp_0033E4,
    [0x01A04] = recomp_003408,
    [0x01A05] = recomp_00340A,
    [0x01A12] = recomp_003424,
    [0x01A45] = recomp_00348A,
    [0x01A46] = recomp_00348C,
    [0x01A52] = recomp_0034A4,
    [0x01A56] = recomp_0034AC,
    [0x01A5D] = recomp_0034BA,
    [0x01A67] = recomp_0034CE,
    [0x01A6A] = recomp_0034D4,
    [0x01A73] = recomp_0034E6,
    [0x01A75] = recomp_0034EA,
    [0x01A76] = recomp_0034EC,
    [0x01A8B] = recomp_003516,
    [0x01AA1] = recomp_003542,
    [0x01AA8] = recomp_003550,
    [0x01AAF] = recomp_00355E,
    [0x01AB1] = recomp_003562,
    [0x01AB5] = recomp_00356A,
    [0x01ABB] = recomp_003576,
    [0x01AC0] = recomp_003580,
    [0x01AC2] = recomp_003584,
    [0x01AD3] = recomp_0035A6,
    [0x01AEB] = recomp_0035D6,
    [0x01B0A] = recomp_003614,
    [0x01B0D] = recomp_00361A,
    [0x01B1D] = recomp_00363A,
    [0x01B21] = recomp_003642,
    [0x01B25] = recomp_00364A,
    [0x01B29] = recomp_003652,
    [0x01B2C] = recomp_003658,
    [0x01B30] = recomp_003660,
    [0x01B37] = recomp_00366E,
    [0x01B3E] = recomp_00367C,
    [0x01B40] = recomp_003680,
    [0x01B53] = recomp_0036A6,
    [0x01B75] = recomp_0036EA,
    [0x01B7C] = recomp_0036F8,
    [0x01B83] = recomp_003706,
    [0x01B85] = recomp_00370A,
    [0x01B88] = recomp_003710,
    [0x01B90] = recomp_003720,
    [0x01B92] = recomp_003724,
    [0x01BAA] = recomp_003754,
    [0x01BC7] = recomp_00378E,
    [0x01BF5] = recomp_0037EA,
    [0x01BFC] = recomp_0037F8,
    [0x01C03] = recomp_003806,
    [0x01C05] = recomp_00380A,
    [0x01C08] = recomp_003810,
    [0x01C10] = recomp_003820,
    [0x01C12] = recomp_003824,
    [0x01C30] = recomp_003860,
    [0x01C4D] = recomp_00389A,
    [0x01C6C] = recomp_0038D8,
    [0x01C73] = recomp_0038E6,
    [0x01C7A] = recomp_0038F4,
    [0x01C7C] = recomp_0038F8,
    [0x01C7D] = recomp_0038FA,
    [0x01C9B] = recomp_003936,
    [0x01CA5] = recomp_00394A,
    [0x01CAC] = recomp_003958,
    [0x01CC7] = recomp_00398E,
    [0x01CCE] = recomp_00399C,
    [0x01CD5] = recomp_0039AA,
    [0x01CD7] = recomp_0039AE,
    [0x01CDA] = recomp_0039B4,
    [0x01CE2] = recomp_0039C4,
    [0x01CE3] = recomp_0039C6,
    [0x01CE8] = recomp_0039D0,
    [0x01D0B] = recomp_003A16,
    [0x01D20] = recomp_003A40,
    [0x01D24] = recomp_003A48,
    [0x01D28] = recomp_003A50,
    [0x01D2D] = recomp_003A5A,
    [0x01D32] = recomp_003A64,
    [0x01D37] = recomp_003A6E,
    [0x01D3B] = recomp_003A76,
    [0x01D51] = recomp_003AA2,
    [0x01D58] = recomp_003AB0,
    [0x01D5F] = recomp_003ABE,
    [0x01D61] = recomp_003AC2,
    [0x01D65] = recomp_003ACA,
    [0x01D66] = recomp_003ACC,
    [0x01D6E] = recomp_003ADC,
    [0x01D6F] = recomp_003ADE,
    [0x01D70] = recomp_003AE0,
    [0x01D8B] = recomp_003B16,
    [0x01DA1] = recomp_003B42,
    [0x01DBD] = recomp_003B7A,
    [0x01DC3] = recomp_003B86,
    [0x01DCA] = recomp_003B94,
    [0x01DD1] = recomp_003BA2,
    [0x01DD3] = recomp_003BA6,
    [0x01DD6] = recomp_003BAC,
    [0x01DD9] = recomp_003BB2,
    [0x01DDE] = recomp_003BBC,
    [0x01DE1] = recomp_003BC2,
    [0x01DED] = recomp_003BDA,
    [0x01E00] = recomp_003C00,
    [0x01E0F] = recomp_003C1E,
    [0x01E15] = recomp_003C2A,
    [0x01E23] = recomp_003C46,
    [0x01E38] = recomp_003C70,
    [0x01E51] = recomp_003CA2,
    [0x01E58] = recomp_003CB0,
    [0x01E5F] = recomp_003CBE,
    [0x01E61] = recomp_003CC2,
    [0x01E65] = recomp_003CCA,
    [0x01E68] = recomp_003CD0,
    [0x01E6C] = recomp_003CD8,
    [0x01E7F] = recomp_003CFE,
    [0x01E94] = recomp_003D28,
    [0x01EB0] = recomp_003D60,
    [0x01EB7] = recomp_003D6E,
    [0x01EBE] = recomp_003D7C,
    [0x01EC0] = recomp_003D80,
    [0x01EC3] = recomp_003D86,
    [0x01EC6] = recomp_003D8C,
    [0x01ECC] = recomp_003D98,
    [0x01ED1] = recomp_003DA2,
    [0x01ED5] = recomp_003DAA,
    [0x01ED6] = recomp_003DAC,
    [0x01EEE] = recomp_003DDC,
    [0x01EFF] = recomp_003DFE,
    [0x01F0F] = recomp_003E1E,
    [0x01F14] = recomp_003E28,
    [0x01F17] = recomp_003E2E,
    [0x01F1A] = recomp_003E34,
    [0x01F23] = recomp_003E46,
    [0x01F24] = recomp_003E48,
    [0x01F3B] = recomp_003E76,
    [0x01F3E] = recomp_003E7C,
    [0x01F3F] = recomp_003E7E,
    [0x01F40] = recomp_003E80,
    [0x01F5E] = recomp_003EBC,
    [0x01F65] = recomp_003ECA,
    [0x01F6C] = recomp_003ED8,
    [0x01F6E] = recomp_003EDC,
    [0x01F72] = recomp_003EE4,
    [0x01F78] = recomp_003EF0,
    [0x01F8C] = recomp_003F18,
    [0x01FA0] = recomp_003F40,
    [0x01FBD] = recomp_003F7A,
    [0x01FC4] = recomp_003F88,
    [0x01FCB] = recomp_003F96,
    [0x01FCD] = recomp_003F9A,
    [0x01FD1] = recomp_003FA2,
    [0x01FD7] = recomp_003FAE,
    [0x01FDD] = recomp_003FBA,
    [0x01FE1] = recomp_003FC2,
    [0x01FE2] = recomp_003FC4,
    [0x01FFF] = recomp_003FFE,
    [0x02000] = recomp_004000,
    [0x02010] = recomp_004020,
    [0x02034] = recomp_004068,
    [0x0203B] = recomp_004076,
    [0x02042] = recomp_004084,
    [0x02044] = recomp_004088,
    [0x02048] = recomp_004090,
    [0x02059] = recomp_0040B2,
    [0x0207C] = recomp_0040F8,
    [0x02080] = recomp_004100,
    [0x02081] = recomp_004102,
    [0x02085] = recomp_00410A,
    [0x02088] = recomp_004110,
    [0x02097] = recomp_00412E,
    [0x020C1] = recomp_004182,
    [0x020CE] = recomp_00419C,
    [0x020D5] = recomp_0041AA,
    [0x020DC] = recomp_0041B8,
    [0x020DE] = recomp_0041BC,
    [0x020F1] = recomp_0041E2,
    [0x02102] = recomp_004204,
    [0x02107] = recomp_00420E,
    [0x02129] = recomp_004252,
    [0x02130] = recomp_004260,
    [0x02137] = recomp_00426E,
    [0x02139] = recomp_004272,
    [0x0213C] = recomp_004278,
    [0x02142] = recomp_004284,
    [0x02145] = recomp_00428A,
    [0x02151] = recomp_0042A2,
    [0x02159] = recomp_0042B2,
    [0x02160] = recomp_0042C0,
    [0x02167] = recomp_0042CE,
    [0x02169] = recomp_0042D2,
    [0x0217C] = recomp_0042F8,
    [0x0218D] = recomp_00431A,
    [0x021EC] = recomp_0043D8,
    [0x021F3] = recomp_0043E6,
    [0x021FA] = recomp_0043F4,
    [0x021FC] = recomp_0043F8,
    [0x0220B] = recomp_004416,
    [0x0220F] = recomp_00441E,
    [0x02224] = recomp_004448,
    [0x0222D] = recomp_00445A,
    [0x02241] = recomp_004482,
    [0x02248] = recomp_004490,
    [0x0224F] = recomp_00449E,
    [0x02251] = recomp_0044A2,
    [0x02255] = recomp_0044AA,
    [0x02258] = recomp_0044B0,
    [0x0225C] = recomp_0044B8,
    [0x0225F] = recomp_0044BE,
    [0x0226B] = recomp_0044D6,
    [0x02275] = recomp_0044EA,
    [0x02278] = recomp_0044F0,
    [0x0227A] = recomp_0044F4,
    [0x0227D] = recomp_0044FA,
    [0x0227E] = recomp_0044FC,
    [0x02281] = recomp_004502,
    [0x022AE] = recomp_00455C,
    [0x022CB] = recomp_004596,
    [0x022E9] = recomp_0045D2,
    [0x022F0] = recomp_0045E0,
    [0x022F6] = recomp_0045EC,
    [0x022F7] = recomp_0045EE,
    [0x022FE] = recomp_0045FC,
    [0x02302] = recomp_004604,
    [0x02304] = recomp_004608,
    [0x0230A] = recomp_004614,
    [0x0230E] = recomp_00461C,
    [0x02312] = recomp_004624,
    [0x02313] = recomp_004626,
    [0x0232C] = recomp_004658,
    [0x0232D] = recomp_00465A,
    [0x02330] = recomp_004660,
    [0x02335] = recomp_00466A,
    [0x02336] = recomp_00466C,
    [0x02339] = recomp_004672,
    [0x0233D] = recomp_00467A,
    [0x02340] = recomp_004680,
    [0x02343] = recomp_004686,
    [0x02345] = recomp_00468A,
    [0x0234B] = recomp_004696,
    [0x02350] = recomp_0046A0,
    [0x02358] = recomp_0046B0,
    [0x0235F] = recomp_0046BE,
    [0x02366] = recomp_0046CC,
    [0x02368] = recomp_0046D0,
    [0x0236B] = recomp_0046D6,
    [0x02380] = recomp_004700,
    [0x0239A] = recomp_004734,
    [0x023AE] = recomp_00475C,
    [0x023B0] = recomp_004760,
    [0x023B2] = recomp_004764,
    [0x023B8] = recomp_004770,
    [0x023BC] = recomp_004778,
    [0x023C2] = recomp_004784,
    [0x023CD] = recomp_00479A,
    [0x023D4] = recomp_0047A8,
    [0x023D6] = recomp_0047AC,
    [0x023D8] = recomp_0047B0,
    [0x023DD] = recomp_0047BA,
    [0x023E0] = recomp_0047C0,
    [0x023E5] = recomp_0047CA,
    [0x023E7] = recomp_0047CE,
    [0x023E9] = recomp_0047D2,
    [0x023EE] = recomp_0047DC,
    [0x023F1] = recomp_0047E2,
    [0x023F6] = recomp_0047EC,
    [0x023F8] = recomp_0047F0,
    [0x023FD] = recomp_0047FA,
    [0x023FF] = recomp_0047FE,
    [0x02400] = recomp_004800,
    [0x02401] = recomp_004802,
    [0x02403] = recomp_004806,
    [0x02405] = recomp_00480A,
    [0x02410] = recomp_004820,
    [0x02411] = recomp_004822,
    [0x02414] = recomp_004828,
    [0x02417] = recomp_00482E,
    [0x02419] = recomp_004832,
    [0x02429] = recomp_004852,
    [0x0242D] = recomp_00485A,
    [0x0242F] = recomp_00485E,
    [0x02431] = recomp_004862,
    [0x0243A] = recomp_004874,
    [0x02442] = recomp_004884,
    [0x0244B] = recomp_004896,
    [0x02452] = recomp_0048A4,
    [0x0245C] = recomp_0048B8,
    [0x0245F] = recomp_0048BE,
    [0x02466] = recomp_0048CC,
    [0x02467] = recomp_0048CE,
    [0x0246C] = recomp_0048D8,
    [0x02473] = recomp_0048E6,
    [0x02479] = recomp_0048F2,
    [0x0247A] = recomp_0048F4,
    [0x02481] = recomp_004902,
    [0x02487] = recomp_00490E,
    [0x02496] = recomp_00492C,
    [0x0249A] = recomp_004934,
    [0x0249C] = recomp_004938,
    [0x024A1] = recomp_004942,
    [0x024A2] = recomp_004944,
    [0x024BF] = recomp_00497E,
    [0x024CC] = recomp_004998,
    [0x024D3] = recomp_0049A6,
    [0x024D9] = recomp_0049B2,
    [0x024DA] = recomp_0049B4,
    [0x024E1] = recomp_0049C2,
    [0x024E7] = recomp_0049CE,
    [0x024EB] = recomp_0049D6,
    [0x024EC] = recomp_0049D8,
    [0x02502] = recomp_004A04,
    [0x02526] = recomp_004A4C,
    [0x0252D] = recomp_004A5A,
    [0x02533] = recomp_004A66,
    [0x02534] = recomp_004A68,
    [0x0253B] = recomp_004A76,
    [0x0253E] = recomp_004A7C,
    [0x02540] = recomp_004A80,
    [0x02546] = recomp_004A8C,
    [0x0254A] = recomp_004A94,
    [0x0254E] = recomp_004A9C,
    [0x02551] = recomp_004AA2,
    [0x02554] = recomp_004AA8,
    [0x02556] = recomp_004AAC,
    [0x02559] = recomp_004AB2,
    [0x02560] = recomp_004AC0,
    [0x02565] = recomp_004ACA,
    [0x0256A] = recomp_004AD4,
    [0x0256D] = recomp_004ADA,
    [0x02575] = recomp_004AEA,
    [0x02576] = recomp_004AEC,
    [0x025A6] = recomp_004B4C,
    [0x025A9] = recomp_004B52,
    [0x025AE] = recomp_004B5C,
    [0x025B0] = recomp_004B60,
    [0x025B7] = recomp_004B6E,
    [0x025BA] = recomp_004B74,
    [0x025C6] = recomp_004B8C,
    [0x025CC] = recomp_004B98,
    [0x025DF] = recomp_004BBE,
    [0x025F2] = recomp_004BE4,
    [0x0260D] = recomp_004C1A,
    [0x0260F] = recomp_004C1E,
    [0x02613] = recomp_004C26,
    [0x0263A] = recomp_004C74,
    [0x02643] = recomp_004C86,
    [0x0264A] = recomp_004C94,
    [0x02651] = recomp_004CA2,
    [0x02653] = recomp_004CA6,
    [0x02657] = recomp_004CAE,
    [0x0265A] = recomp_004CB4,
    [0x0265C] = recomp_004CB8,
    [0x0265F] = recomp_004CBE,
    [0x02662] = recomp_004CC4,
    [0x02664] = recomp_004CC8,
    [0x02667] = recomp_004CCE,
    [0x0266C] = recomp_004CD8,
    [0x026A4] = recomp_004D48,
    [0x026CE] = recomp_004D9C,
    [0x026D1] = recomp_004DA2,
    [0x026D2] = recomp_004DA4,
    [0x026D3] = recomp_004DA6,
    [0x026EB] = recomp_004DD6,
    [0x0270E] = recomp_004E1C,
    [0x02710] = recomp_004E20,
    [0x02715] = recomp_004E2A,
    [0x0271C] = recomp_004E38,
    [0x0271E] = recomp_004E3C,
    [0x02722] = recomp_004E44,
    [0x02725] = recomp_004E4A,
    [0x0272C] = recomp_004E58,
    [0x0272D] = recomp_004E5A,
    [0x02732] = recomp_004E64,
    [0x02745] = recomp_004E8A,
    [0x0274A] = recomp_004E94,
    [0x02764] = recomp_004EC8,
    [0x0276B] = recomp_004ED6,
    [0x02772] = recomp_004EE4,
    [0x02774] = recomp_004EE8,
    [0x02783] = recomp_004F06,
    [0x02789] = recomp_004F12,
    [0x02797] = recomp_004F2E,
    [0x027AC] = recomp_004F58,
    [0x027B7] = recomp_004F6E,
    [0x027BA] = recomp_004F74,
    [0x027CB] = recomp_004F96,
    [0x027CE] = recomp_004F9C,
    [0x027D0] = recomp_004FA0,
    [0x027D2] = recomp_004FA4,
    [0x027D9] = recomp_004FB2,
    [0x027DB] = recomp_004FB6,
    [0x027DE] = recomp_004FBC,
    [0x027E1] = recomp_004FC2,
    [0x027E3] = recomp_004FC6,
    [0x027E6] = recomp_004FCC,
    [0x027EC] = recomp_004FD8,
    [0x027EE] = recomp_004FDC,
    [0x027F6] = recomp_004FEC,
    [0x02813] = recomp_005026,
    [0x02817] = recomp_00502E,
    [0x0281B] = recomp_005036,
    [0x0281C] = recomp_005038,
    [0x0282E] = recomp_00505C,
    [0x02835] = recomp_00506A,
    [0x02838] = recomp_005070,
    [0x0283B] = recomp_005076,
    [0x0283D] = recomp_00507A,
    [0x0283F] = recomp_00507E,
    [0x02842] = recomp_005084,
    [0x0285D] = recomp_0050BA,
    [0x0285F] = recomp_0050BE,
    [0x02881] = recomp_005102,
    [0x02882] = recomp_005104,
    [0x02893] = recomp_005126,
    [0x0289B] = recomp_005136,
    [0x028A0] = recomp_005140,
    [0x028A5] = recomp_00514A,
    [0x028A6] = recomp_00514C,
    [0x028AB] = recomp_005156,
    [0x028B0] = recomp_005160,
    [0x028B1] = recomp_005162,
    [0x028B4] = recomp_005168,
    [0x028B7] = recomp_00516E,
    [0x028BA] = recomp_005174,
    [0x028BF] = recomp_00517E,
    [0x028C4] = recomp_005188,
    [0x028C8] = recomp_005190,
    [0x028CD] = recomp_00519A,
    [0x028D1] = recomp_0051A2,
    [0x028D4] = recomp_0051A8,
    [0x028D9] = recomp_0051B2,
    [0x028DB] = recomp_0051B6,
    [0x028DE] = recomp_0051BC,
    [0x028E1] = recomp_0051C2,
    [0x028E7] = recomp_0051CE,
    [0x028EC] = recomp_0051D8,
    [0x028F0] = recomp_0051E0,
    [0x028F5] = recomp_0051EA,
    [0x028F9] = recomp_0051F2,
    [0x028FC] = recomp_0051F8,
    [0x02901] = recomp_005202,
    [0x02903] = recomp_005206,
    [0x02906] = recomp_00520C,
    [0x0290B] = recomp_005216,
    [0x02915] = recomp_00522A,
    [0x02916] = recomp_00522C,
    [0x02918] = recomp_005230,
    [0x02925] = recomp_00524A,
    [0x0292B] = recomp_005256,
    [0x0292E] = recomp_00525C,
    [0x02932] = recomp_005264,
    [0x02935] = recomp_00526A,
    [0x02939] = recomp_005272,
    [0x0293A] = recomp_005274,
    [0x0293E] = recomp_00527C,
    [0x02945] = recomp_00528A,
    [0x02947] = recomp_00528E,
    [0x02953] = recomp_0052A6,
    [0x02954] = recomp_0052A8,
    [0x02958] = recomp_0052B0,
    [0x02959] = recomp_0052B2,
    [0x0295E] = recomp_0052BC,
    [0x0295F] = recomp_0052BE,
    [0x02961] = recomp_0052C2,
    [0x02966] = recomp_0052CC,
    [0x02967] = recomp_0052CE,
    [0x0296B] = recomp_0052D6,
    [0x0296F] = recomp_0052DE,
    [0x02971] = recomp_0052E2,
    [0x02972] = recomp_0052E4,
    [0x02976] = recomp_0052EC,
    [0x02977] = recomp_0052EE,
    [0x0297B] = recomp_0052F6,
    [0x0297C] = recomp_0052F8,
    [0x0297E] = recomp_0052FC,
    [0x0297F] = recomp_0052FE,
    [0x02987] = recomp_00530E,
    [0x0298A] = recomp_005314,
    [0x0298E] = recomp_00531C,
    [0x02998] = recomp_005330,
    [0x0299B] = recomp_005336,
    [0x029C3] = recomp_005386,
    [0x029CC] = recomp_005398,
    [0x02A01] = recomp_005402,
    [0x02A0E] = recomp_00541C,
    [0x02A12] = recomp_005424,
    [0x02A19] = recomp_005432,
    [0x02A1B] = recomp_005436,
    [0x02A23] = recomp_005446,
    [0x02A24] = recomp_005448,
    [0x02A2E] = recomp_00545C,
    [0x02A3F] = recomp_00547E,
    [0x02A43] = recomp_005486,
    [0x02A44] = recomp_005488,
    [0x02A50] = recomp_0054A0,
    [0x02A53] = recomp_0054A6,
    [0x02A56] = recomp_0054AC,
    [0x02A58] = recomp_0054B0,
    [0x02A61] = recomp_0054C2,
    [0x02A62] = recomp_0054C4,
    [0x02A68] = recomp_0054D0,
    [0x02A6B] = recomp_0054D6,
    [0x02A71] = recomp_0054E2,
    [0x02A75] = recomp_0054EA,
    [0x02A79] = recomp_0054F2,
    [0x02A8D] = recomp_00551A,
    [0x02A97] = recomp_00552E,
    [0x02A9A] = recomp_005534,
    [0x02AA3] = recomp_005546,
    [0x02AA7] = recomp_00554E,
    [0x02AAB] = recomp_005556,
    [0x02AAF] = recomp_00555E,
    [0x02AB8] = recomp_005570,
    [0x02AC0] = recomp_005580,
    [0x02AC8] = recomp_005590,
    [0x02ACD] = recomp_00559A,
    [0x02ACF] = recomp_00559E,
    [0x02AD1] = recomp_0055A2,
    [0x02AD3] = recomp_0055A6,
    [0x02AD5] = recomp_0055AA,
    [0x02ADC] = recomp_0055B8,
    [0x02AE1] = recomp_0055C2,
    [0x02AE5] = recomp_0055CA,
    [0x02AEA] = recomp_0055D4,
    [0x02AED] = recomp_0055DA,
    [0x02AFD] = recomp_0055FA,
    [0x02AFF] = recomp_0055FE,
    [0x02B02] = recomp_005604,
    [0x02B04] = recomp_005608,
    [0x02B07] = recomp_00560E,
    [0x02B0E] = recomp_00561C,
    [0x02B13] = recomp_005626,
    [0x02B16] = recomp_00562C,
    [0x02B28] = recomp_005650,
    [0x02B30] = recomp_005660,
    [0x02B39] = recomp_005672,
    [0x02B41] = recomp_005682,
    [0x02B49] = recomp_005692,
    [0x02B4E] = recomp_00569C,
    [0x02B50] = recomp_0056A0,
    [0x02B52] = recomp_0056A4,
    [0x02B54] = recomp_0056A8,
    [0x02B56] = recomp_0056AC,
    [0x02B5D] = recomp_0056BA,
    [0x02B64] = recomp_0056C8,
    [0x02B68] = recomp_0056D0,
    [0x02B6A] = recomp_0056D4,
    [0x02B79] = recomp_0056F2,
    [0x02B89] = recomp_005712,
    [0x02B8C] = recomp_005718,
    [0x02B97] = recomp_00572E,
    [0x02BA6] = recomp_00574C,
    [0x02BAA] = recomp_005754,
    [0x02BAD] = recomp_00575A,
    [0x02BAF] = recomp_00575E,
    [0x02BB1] = recomp_005762,
    [0x02BB2] = recomp_005764,
    [0x02BBB] = recomp_005776,
    [0x02BC0] = recomp_005780,
    [0x02BC5] = recomp_00578A,
    [0x02C00] = recomp_005800,
    [0x02C09] = recomp_005812,
    [0x02C0E] = recomp_00581C,
    [0x02C33] = recomp_005866,
    [0x02C38] = recomp_005870,
    [0x02C42] = recomp_005884,
    [0x02C46] = recomp_00588C,
    [0x02C4B] = recomp_005896,
    [0x02C4C] = recomp_005898,
    [0x02C4E] = recomp_00589C,
    [0x02C56] = recomp_0058AC,
    [0x02C5C] = recomp_0058B8,
    [0x02C61] = recomp_0058C2,
    [0x02C62] = recomp_0058C4,
    [0x02C64] = recomp_0058C8,
    [0x02C83] = recomp_005906,
    [0x02C8B] = recomp_005916,
    [0x02C94] = recomp_005928,
    [0x02CA9] = recomp_005952,
    [0x02CAF] = recomp_00595E,
    [0x02DDE] = recomp_005BBC,
    [0x02DE7] = recomp_005BCE,
    [0x02DEE] = recomp_005BDC,
    [0x02DF2] = recomp_005BE4,
    [0x02DFC] = recomp_005BF8,
    [0x02E01] = recomp_005C02,
    [0x02E04] = recomp_005C08,
    [0x02E06] = recomp_005C0C,
    [0x02E0F] = recomp_005C1E,
    [0x02E11] = recomp_005C22,
    [0x02E12] = recomp_005C24,
    [0x02E15] = recomp_005C2A,
    [0x02E19] = recomp_005C32,
    [0x02E1C] = recomp_005C38,
    [0x02E1F] = recomp_005C3E,
    [0x02E23] = recomp_005C46,
    [0x02E28] = recomp_005C50,
    [0x02E2A] = recomp_005C54,
    [0x02E2C] = recomp_005C58,
    [0x02E35] = recomp_005C6A,
    [0x02E38] = recomp_005C70,
    [0x02E3A] = recomp_005C74,
    [0x02E3F] = recomp_005C7E,
    [0x02E47] = recomp_005C8E,
    [0x02E51] = recomp_005CA2,
    [0x02E5D] = recomp_005CBA,
    [0x02E62] = recomp_005CC4,
    [0x02E70] = recomp_005CE0,
    [0x02E71] = recomp_005CE2,
    [0x02E7D] = recomp_005CFA,
    [0x02E82] = recomp_005D04,
    [0x02E90] = recomp_005D20,
    [0x02E91] = recomp_005D22,
    [0x02E93] = recomp_005D26,
    [0x02E95] = recomp_005D2A,
    [0x02E97] = recomp_005D2E,
    [0x02E9B] = recomp_005D36,
    [0x02E9C] = recomp_005D38,
    [0x02EA0] = recomp_005D40,
    [0x02EA3] = recomp_005D46,
    [0x02EA8] = recomp_005D50,
    [0x02EAB] = recomp_005D56,
    [0x02EAD] = recomp_005D5A,
    [0x02EAF] = recomp_005D5E,
    [0x02EB4] = recomp_005D68,
    [0x02EBA] = recomp_005D74,
    [0x02EBE] = recomp_005D7C,
    [0x02EC6] = recomp_005D8C,
    [0x02EC7] = recomp_005D8E,
    [0x02EEB] = recomp_005DD6,
    [0x02EF1] = recomp_005DE2,
    [0x02EF6] = recomp_005DEC,
    [0x02EF8] = recomp_005DF0,
    [0x02EFA] = recomp_005DF4,
    [0x02EFC] = recomp_005DF8,
    [0x02F04] = recomp_005E08,
    [0x02F05] = recomp_005E0A,
    [0x02F07] = recomp_005E0E,
    [0x02F09] = recomp_005E12,
    [0x02F0A] = recomp_005E14,
    [0x02F10] = recomp_005E20,
    [0x02F11] = recomp_005E22,
    [0x02F13] = recomp_005E26,
    [0x02F1B] = recomp_005E36,
    [0x02F1C] = recomp_005E38,
    [0x02F21] = recomp_005E42,
    [0x02F24] = recomp_005E48,
    [0x02F8D] = recomp_005F1A,
    [0x03000] = recomp_006000,
    [0x031BB] = recomp_006376,
    [0x031C0] = recomp_006380,
    [0x031C4] = recomp_006388,
    [0x031C8] = recomp_006390,
    [0x031CC] = recomp_006398,
    [0x031CE] = recomp_00639C,
    [0x031D3] = recomp_0063A6,
    [0x031D4] = recomp_0063A8,
    [0x031D8] = recomp_0063B0,
    [0x031DC] = recomp_0063B8,
    [0x031DD] = recomp_0063BA,
    [0x031DF] = recomp_0063BE,
    [0x031E2] = recomp_0063C4,
    [0x031E3] = recomp_0063C6,
    [0x031E6] = recomp_0063CC,
    [0x031EB] = recomp_0063D6,
    [0x031F1] = recomp_0063E2,
    [0x031F4] = recomp_0063E8,
    [0x031F5] = recomp_0063EA,
    [0x031F8] = recomp_0063F0,
    [0x031FD] = recomp_0063FA,
    [0x03203] = recomp_006406,
    [0x03206] = recomp_00640C,
    [0x03207] = recomp_00640E,
    [0x0320A] = recomp_006414,
    [0x0320F] = recomp_00641E,
    [0x03215] = recomp_00642A,
    [0x03218] = recomp_006430,
    [0x03219] = recomp_006432,
    [0x03220] = recomp_006440,
    [0x0322B] = recomp_006456,
    [0x0322D] = recomp_00645A,
    [0x0322E] = recomp_00645C,
    [0x0323E] = recomp_00647C,
    [0x03244] = recomp_006488,
    [0x03247] = recomp_00648E,
    [0x0324A] = recomp_006494,
    [0x0324D] = recomp_00649A,
    [0x0324F] = recomp_00649E,
    [0x03257] = recomp_0064AE,
    [0x0325A] = recomp_0064B4,
    [0x03264] = recomp_0064C8,
    [0x03267] = recomp_0064CE,
    [0x0326B] = recomp_0064D6,
    [0x0326F] = recomp_0064DE,
    [0x03272] = recomp_0064E4,
    [0x0327B] = recomp_0064F6,
    [0x03284] = recomp_006508,
    [0x03293] = recomp_006526,
    [0x03295] = recomp_00652A,
    [0x03298] = recomp_006530,
    [0x03299] = recomp_006532,
    [0x0329F] = recomp_00653E,
    [0x032A1] = recomp_006542,
    [0x032A4] = recomp_006548,
    [0x032A6] = recomp_00654C,
    [0x032AA] = recomp_006554,
    [0x032AE] = recomp_00655C,
    [0x032B7] = recomp_00656E,
    [0x032BB] = recomp_006576,
    [0x032C0] = recomp_006580,
    [0x032C1] = recomp_006582,
    [0x032C5] = recomp_00658A,
    [0x032C6] = recomp_00658C,
    [0x032C8] = recomp_006590,
    [0x032CB] = recomp_006596,
    [0x032CC] = recomp_006598,
    [0x032D6] = recomp_0065AC,
    [0x032DB] = recomp_0065B6,
    [0x032DE] = recomp_0065BC,
    [0x032E7] = recomp_0065CE,
    [0x032EC] = recomp_0065D8,
    [0x032EE] = recomp_0065DC,
    [0x0331C] = recomp_006638,
    [0x03327] = recomp_00664E,
    [0x0332C] = recomp_006658,
    [0x0333A] = recomp_006674,
    [0x0337A] = recomp_0066F4,
    [0x03388] = recomp_006710,
    [0x0338C] = recomp_006718,
    [0x03395] = recomp_00672A,
    [0x03398] = recomp_006730,
    [0x0339B] = recomp_006736,
    [0x0339E] = recomp_00673C,
    [0x0339F] = recomp_00673E,
    [0x033A1] = recomp_006742,
    [0x033A4] = recomp_006748,
    [0x033A5] = recomp_00674A,
    [0x033AD] = recomp_00675A,
    [0x033B2] = recomp_006764,
    [0x033B9] = recomp_006772,
    [0x033BA] = recomp_006774,
    [0x033BD] = recomp_00677A,
    [0x033C0] = recomp_006780,
    [0x033C3] = recomp_006786,
    [0x033C6] = recomp_00678C,
    [0x033CF] = recomp_00679E,
    [0x033D4] = recomp_0067A8,
    [0x033DD] = recomp_0067BA,
    [0x033E8] = recomp_0067D0,
    [0x033FD] = recomp_0067FA,
    [0x03401] = recomp_006802,
    [0x03404] = recomp_006808,
    [0x0341F] = recomp_00683E,
    [0x03424] = recomp_006848,
    [0x03432] = recomp_006864,
    [0x03433] = recomp_006866,
    [0x03439] = recomp_006872,
    [0x0343D] = recomp_00687A,
    [0x0344E] = recomp_00689C,
    [0x03464] = recomp_0068C8,
    [0x03475] = recomp_0068EA,
    [0x03496] = recomp_00692C,
    [0x03499] = recomp_006932,
    [0x0349C] = recomp_006938,
    [0x0349F] = recomp_00693E,
    [0x034A1] = recomp_006942,
    [0x034A3] = recomp_006946,
    [0x034A5] = recomp_00694A,
    [0x034AA] = recomp_006954,
    [0x034AB] = recomp_006956,
    [0x034AC] = recomp_006958,
    [0x034AF] = recomp_00695E,
    [0x034B1] = recomp_006962,
    [0x034B3] = recomp_006966,
    [0x034B5] = recomp_00696A,
    [0x034BA] = recomp_006974,
    [0x034EB] = recomp_0069D6,
    [0x034F0] = recomp_0069E0,
    [0x034FB] = recomp_0069F6,
    [0x034FE] = recomp_0069FC,
    [0x03501] = recomp_006A02,
    [0x03504] = recomp_006A08,
    [0x03506] = recomp_006A0C,
    [0x03509] = recomp_006A12,
    [0x0350F] = recomp_006A1E,
    [0x03513] = recomp_006A26,
    [0x03516] = recomp_006A2C,
    [0x03518] = recomp_006A30,
    [0x0351B] = recomp_006A36,
    [0x03521] = recomp_006A42,
    [0x03526] = recomp_006A4C,
    [0x03529] = recomp_006A52,
    [0x0352B] = recomp_006A56,
    [0x0352E] = recomp_006A5C,
    [0x03534] = recomp_006A68,
    [0x03539] = recomp_006A72,
    [0x0353C] = recomp_006A78,
    [0x0353E] = recomp_006A7C,
    [0x03541] = recomp_006A82,
    [0x03547] = recomp_006A8E,
    [0x0354D] = recomp_006A9A,
    [0x0355E] = recomp_006ABC,
    [0x03580] = recomp_006B00,
    [0x03584] = recomp_006B08,
    [0x03589] = recomp_006B12,
    [0x0358C] = recomp_006B18,
    [0x0358E] = recomp_006B1C,
    [0x03590] = recomp_006B20,
    [0x03592] = recomp_006B24,
    [0x03598] = recomp_006B30,
    [0x0359C] = recomp_006B38,
    [0x0359F] = recomp_006B3E,
    [0x035A1] = recomp_006B42,
    [0x035A3] = recomp_006B46,
    [0x035A5] = recomp_006B4A,
    [0x035AB] = recomp_006B56,
    [0x035DE] = recomp_006BBC,
    [0x035EE] = recomp_006BDC,
    [0x035F2] = recomp_006BE4,
    [0x03603] = recomp_006C06,
    [0x03625] = recomp_006C4A,
    [0x03629] = recomp_006C52,
    [0x0362E] = recomp_006C5C,
    [0x03631] = recomp_006C62,
    [0x03633] = recomp_006C66,
    [0x03635] = recomp_006C6A,
    [0x03637] = recomp_006C6E,
    [0x0363D] = recomp_006C7A,
    [0x03641] = recomp_006C82,
    [0x03644] = recomp_006C88,
    [0x03646] = recomp_006C8C,
    [0x03648] = recomp_006C90,
    [0x0364A] = recomp_006C94,
    [0x03650] = recomp_006CA0,
    [0x03683] = recomp_006D06,
    [0x03693] = recomp_006D26,
    [0x03696] = recomp_006D2C,
    [0x036A7] = recomp_006D4E,
    [0x036C9] = recomp_006D92,
    [0x036CD] = recomp_006D9A,
    [0x036D2] = recomp_006DA4,
    [0x036D5] = recomp_006DAA,
    [0x036D7] = recomp_006DAE,
    [0x036D9] = recomp_006DB2,
    [0x036DB] = recomp_006DB6,
    [0x036E1] = recomp_006DC2,
    [0x036E5] = recomp_006DCA,
    [0x036E8] = recomp_006DD0,
    [0x036EA] = recomp_006DD4,
    [0x036EC] = recomp_006DD8,
    [0x036EE] = recomp_006DDC,
    [0x036F4] = recomp_006DE8,
    [0x03727] = recomp_006E4E,
    [0x03737] = recomp_006E6E,
    [0x0373B] = recomp_006E76,
    [0x0374C] = recomp_006E98,
    [0x0376E] = recomp_006EDC,
    [0x03772] = recomp_006EE4,
    [0x03777] = recomp_006EEE,
    [0x0377A] = recomp_006EF4,
    [0x0377C] = recomp_006EF8,
    [0x0377E] = recomp_006EFC,
    [0x03780] = recomp_006F00,
    [0x03786] = recomp_006F0C,
    [0x0378A] = recomp_006F14,
    [0x0378D] = recomp_006F1A,
    [0x0378F] = recomp_006F1E,
    [0x03791] = recomp_006F22,
    [0x03793] = recomp_006F26,
    [0x03799] = recomp_006F32,
    [0x0379D] = recomp_006F3A,
    [0x037AE] = recomp_006F5C,
    [0x037D0] = recomp_006FA0,
    [0x037D4] = recomp_006FA8,
    [0x037D9] = recomp_006FB2,
    [0x037DC] = recomp_006FB8,
    [0x037DE] = recomp_006FBC,
    [0x037E0] = recomp_006FC0,
    [0x037E2] = recomp_006FC4,
    [0x037E8] = recomp_006FD0,
    [0x037EC] = recomp_006FD8,
    [0x037EF] = recomp_006FDE,
    [0x037F1] = recomp_006FE2,
    [0x037F3] = recomp_006FE6,
    [0x037F5] = recomp_006FEA,
    [0x037FB] = recomp_006FF6,
    [0x037FF] = recomp_006FFE,
    [0x0380F] = recomp_00701E,
    [0x03811] = recomp_007022,
    [0x03814] = recomp_007028,
    [0x03825] = recomp_00704A,
    [0x03847] = recomp_00708E,
    [0x0384B] = recomp_007096,
    [0x03850] = recomp_0070A0,
    [0x03853] = recomp_0070A6,
    [0x03855] = recomp_0070AA,
    [0x03857] = recomp_0070AE,
    [0x03859] = recomp_0070B2,
    [0x0385F] = recomp_0070BE,
    [0x03863] = recomp_0070C6,
    [0x03866] = recomp_0070CC,
    [0x03868] = recomp_0070D0,
    [0x0386A] = recomp_0070D4,
    [0x0386C] = recomp_0070D8,
    [0x03872] = recomp_0070E4,
    [0x03876] = recomp_0070EC,
    [0x03886] = recomp_00710C,
    [0x03888] = recomp_007110,
    [0x0389D] = recomp_00713A,
    [0x038A3] = recomp_007146,
    [0x038A7] = recomp_00714E,
    [0x038AA] = recomp_007154,
    [0x038AE] = recomp_00715C,
    [0x038B1] = recomp_007162,
    [0x038B4] = recomp_007168,
    [0x038B5] = recomp_00716A,
    [0x038C2] = recomp_007184,
    [0x038CA] = recomp_007194,
    [0x038CE] = recomp_00719C,
    [0x038D2] = recomp_0071A4,
    [0x038D6] = recomp_0071AC,
    [0x038DA] = recomp_0071B4,
    [0x038DD] = recomp_0071BA,
    [0x038DF] = recomp_0071BE,
    [0x038E0] = recomp_0071C0,
    [0x038E5] = recomp_0071CA,
    [0x038E7] = recomp_0071CE,
    [0x038E8] = recomp_0071D0,
    [0x038EA] = recomp_0071D4,
    [0x038F2] = recomp_0071E4,
    [0x038FD] = recomp_0071FA,
    [0x038FE] = recomp_0071FC,
    [0x03902] = recomp_007204,
    [0x03904] = recomp_007208,
    [0x03906] = recomp_00720C,
    [0x0390A] = recomp_007214,
    [0x0390C] = recomp_007218,
    [0x0390E] = recomp_00721C,
    [0x03912] = recomp_007224,
    [0x03914] = recomp_007228,
    [0x03916] = recomp_00722C,
    [0x0391A] = recomp_007234,
    [0x0391C] = recomp_007238,
    [0x03922] = recomp_007244,
    [0x03924] = recomp_007248,
    [0x0392C] = recomp_007258,
    [0x03935] = recomp_00726A,
    [0x03938] = recomp_007270,
    [0x03940] = recomp_007280,
    [0x03941] = recomp_007282,
    [0x03949] = recomp_007292,
    [0x03952] = recomp_0072A4,
    [0x03955] = recomp_0072AA,
    [0x0395D] = recomp_0072BA,
    [0x0395E] = recomp_0072BC,
    [0x03967] = recomp_0072CE,
    [0x03969] = recomp_0072D2,
    [0x0396A] = recomp_0072D4,
    [0x0396E] = recomp_0072DC,
    [0x03970] = recomp_0072E0,
    [0x03972] = recomp_0072E4,
    [0x03977] = recomp_0072EE,
    [0x03979] = recomp_0072F2,
    [0x0397C] = recomp_0072F8,
    [0x0397E] = recomp_0072FC,
    [0x0397F] = recomp_0072FE,
    [0x03983] = recomp_007306,
    [0x0398C] = recomp_007318,
    [0x0398E] = recomp_00731C,
    [0x0398F] = recomp_00731E,
    [0x03994] = recomp_007328,
    [0x0399D] = recomp_00733A,
    [0x039A2] = recomp_007344,
    [0x039A9] = recomp_007352,
    [0x039AB] = recomp_007356,
    [0x039AC] = recomp_007358,
    [0x039B0] = recomp_007360,
    [0x039B2] = recomp_007364,
    [0x039B4] = recomp_007368,
    [0x039B9] = recomp_007372,
    [0x039BB] = recomp_007376,
    [0x039BE] = recomp_00737C,
    [0x039C0] = recomp_007380,
    [0x039C1] = recomp_007382,
    [0x039C5] = recomp_00738A,
    [0x039CD] = recomp_00739A,
    [0x039D2] = recomp_0073A4,
    [0x039D9] = recomp_0073B2,
    [0x039DB] = recomp_0073B6,
    [0x039DC] = recomp_0073B8,
    [0x039E2] = recomp_0073C4,
    [0x039EC] = recomp_0073D8,
    [0x039EF] = recomp_0073DE,
    [0x039F4] = recomp_0073E8,
    [0x039F7] = recomp_0073EE,
    [0x039F9] = recomp_0073F2,
    [0x039FB] = recomp_0073F6,
    [0x039FD] = recomp_0073FA,
    [0x03A07] = recomp_00740E,
    [0x03A0A] = recomp_007414,
    [0x03A0F] = recomp_00741E,
    [0x03A12] = recomp_007424,
    [0x03A14] = recomp_007428,
    [0x03A16] = recomp_00742C,
    [0x03A18] = recomp_007430,
    [0x03A21] = recomp_007442,
    [0x03A23] = recomp_007446,
    [0x03A24] = recomp_007448,
    [0x03A2F] = recomp_00745E,
    [0x03A34] = recomp_007468,
    [0x03A3A] = recomp_007474,
    [0x03A3C] = recomp_007478,
    [0x03A3E] = recomp_00747C,
    [0x03A44] = recomp_007488,
    [0x03A46] = recomp_00748C,
    [0x03A47] = recomp_00748E,
    [0x03A4F] = recomp_00749E,
    [0x03A51] = recomp_0074A2,
    [0x03A54] = recomp_0074A8,
    [0x03A55] = recomp_0074AA,
    [0x03A60] = recomp_0074C0,
    [0x03A65] = recomp_0074CA,
    [0x03A6A] = recomp_0074D4,
    [0x03A6E] = recomp_0074DC,
    [0x03A7B] = recomp_0074F6,
    [0x03A7F] = recomp_0074FE,
    [0x03A8E] = recomp_00751C,
    [0x03A96] = recomp_00752C,
    [0x03A98] = recomp_007530,
    [0x03A99] = recomp_007532,
    [0x03A9D] = recomp_00753A,
    [0x03AA9] = recomp_007552,
    [0x03AAE] = recomp_00755C,
    [0x03AB1] = recomp_007562,
    [0x03AB3] = recomp_007566,
    [0x03AB8] = recomp_007570,
    [0x03ABB] = recomp_007576,
    [0x03ABD] = recomp_00757A,
    [0x03AC2] = recomp_007584,
    [0x03AC5] = recomp_00758A,
    [0x03AC7] = recomp_00758E,
    [0x03ACC] = recomp_007598,
    [0x03ACF] = recomp_00759E,
    [0x03AD0] = recomp_0075A0,
    [0x03AD7] = recomp_0075AE,
    [0x03ADD] = recomp_0075BA,
    [0x03AE6] = recomp_0075CC,
    [0x03AEF] = recomp_0075DE,
    [0x03AF8] = recomp_0075F0,
    [0x03AFA] = recomp_0075F4,
    [0x03AFD] = recomp_0075FA,
    [0x03B00] = recomp_007600,
    [0x03B06] = recomp_00760C,
    [0x03B0F] = recomp_00761E,
    [0x03B19] = recomp_007632,
    [0x03B22] = recomp_007644,
    [0x03B24] = recomp_007648,
    [0x03B27] = recomp_00764E,
    [0x03B2A] = recomp_007654,
    [0x03B30] = recomp_007660,
    [0x03B39] = recomp_007672,
    [0x03B42] = recomp_007684,
    [0x03B4B] = recomp_007696,
    [0x03B4D] = recomp_00769A,
    [0x03B50] = recomp_0076A0,
    [0x03B53] = recomp_0076A6,
    [0x03B59] = recomp_0076B2,
    [0x03B62] = recomp_0076C4,
    [0x03B6C] = recomp_0076D8,
    [0x03B75] = recomp_0076EA,
    [0x03B77] = recomp_0076EE,
    [0x03B7A] = recomp_0076F4,
    [0x03B83] = recomp_007706,
    [0x03B8D] = recomp_00771A,
    [0x03BA5] = recomp_00774A,
    [0x03BAB] = recomp_007756,
    [0x03BAE] = recomp_00775C,
    [0x03BB4] = recomp_007768,
    [0x03BBB] = recomp_007776,
    [0x03BD0] = recomp_0077A0,
    [0x03BD6] = recomp_0077AC,
    [0x03BD9] = recomp_0077B2,
    [0x03BE0] = recomp_0077C0,
    [0x03BE7] = recomp_0077CE,
    [0x03BE8] = recomp_0077D0,
    [0x03C13] = recomp_007826,
    [0x03DB7] = recomp_007B6E,
    [0x03DBD] = recomp_007B7A,
    [0x03DC9] = recomp_007B92,
    [0x03DCC] = recomp_007B98,
    [0x03DD5] = recomp_007BAA,
    [0x03DD8] = recomp_007BB0,
    [0x03DDF] = recomp_007BBE,
    [0x03F60] = recomp_007EC0,
    [0x03F65] = recomp_007ECA,
    [0x03F68] = recomp_007ED0,
    [0x03F6C] = recomp_007ED8,
    [0x03F70] = recomp_007EE0,
    [0x03F73] = recomp_007EE6,
    [0x03F76] = recomp_007EEC,
    [0x03F79] = recomp_007EF2,
    [0x03F7C] = recomp_007EF8,
    [0x03F80] = recomp_007F00,
    [0x03F84] = recomp_007F08,
    [0x03F88] = recomp_007F10,
    [0x03F8B] = recomp_007F16,
    [0x03F8E] = recomp_007F1C,
    [0x03F91] = recomp_007F22,
    [0x03F94] = recomp_007F28,
    [0x03F98] = recomp_007F30,
    [0x03F9B] = recomp_007F36,
    [0x03F9D] = recomp_007F3A,
    [0x03F9F] = recomp_007F3E,
    [0x03FA3] = recomp_007F46,
    [0x03FA6] = recomp_007F4C,
    [0x03FA9] = recomp_007F52,
    [0x03FAC] = recomp_007F58,
    [0x03FB9] = recomp_007F72,
    [0x03FBB] = recomp_007F76,
    [0x03FBC] = recomp_007F78,
    [0x03FBF] = recomp_007F7E,
    [0x03FDF] = recomp_007FBE,
    [0x0400F] = recomp_00801E,
    [0x04026] = recomp_00804C,
    [0x0403F] = recomp_00807E,
    [0x04052] = recomp_0080A4,
    [0x04058] = recomp_0080B0,
    [0x04059] = recomp_0080B2,
    [0x0405C] = recomp_0080B8,
    [0x0405E] = recomp_0080BC,
    [0x0405F] = recomp_0080BE,
    [0x04064] = recomp_0080C8,
    [0x04094] = recomp_008128,
    [0x04097] = recomp_00812E,
    [0x0409A] = recomp_008134,
    [0x0409E] = recomp_00813C,
    [0x040A1] = recomp_008142,
    [0x040A4] = recomp_008148,
    [0x040AC] = recomp_008158,
    [0x040B3] = recomp_008166,
    [0x040B9] = recomp_008172,
    [0x040BB] = recomp_008176,
    [0x040BE] = recomp_00817C,
    [0x040C1] = recomp_008182,
    [0x040C3] = recomp_008186,
    [0x040C4] = recomp_008188,
    [0x040C6] = recomp_00818C,
    [0x040C9] = recomp_008192,
    [0x040CE] = recomp_00819C,
    [0x040D6] = recomp_0081AC,
    [0x040DA] = recomp_0081B4,
    [0x040E1] = recomp_0081C2,
    [0x040E5] = recomp_0081CA,
    [0x040FB] = recomp_0081F6,
    [0x04108] = recomp_008210,
    [0x04135] = recomp_00826A,
    [0x04137] = recomp_00826E,
    [0x04139] = recomp_008272,
    [0x04148] = recomp_008290,
    [0x04150] = recomp_0082A0,
    [0x04154] = recomp_0082A8,
    [0x0415B] = recomp_0082B6,
    [0x0415F] = recomp_0082BE,
    [0x0416C] = recomp_0082D8,
    [0x04180] = recomp_008300,
    [0x04199] = recomp_008332,
    [0x0419B] = recomp_008336,
    [0x0419D] = recomp_00833A,
    [0x041A8] = recomp_008350,
    [0x041A9] = recomp_008352,
    [0x041C9] = recomp_008392,
    [0x041E3] = recomp_0083C6,
    [0x04249] = recomp_008492,
    [0x042CC] = recomp_008598,
    [0x042CF] = recomp_00859E,
    [0x042D2] = recomp_0085A4,
    [0x042D4] = recomp_0085A8,
    [0x042D5] = recomp_0085AA,
    [0x042DC] = recomp_0085B8,
    [0x042E6] = recomp_0085CC,
    [0x042EA] = recomp_0085D4,
    [0x042F6] = recomp_0085EC,
    [0x042FB] = recomp_0085F6,
    [0x04309] = recomp_008612,
    [0x0430D] = recomp_00861A,
    [0x0430F] = recomp_00861E,
    [0x04313] = recomp_008626,
    [0x04316] = recomp_00862C,
    [0x0431E] = recomp_00863C,
    [0x04330] = recomp_008660,
    [0x04335] = recomp_00866A,
    [0x04345] = recomp_00868A,
    [0x04346] = recomp_00868C,
    [0x04352] = recomp_0086A4,
    [0x04354] = recomp_0086A8,
    [0x04358] = recomp_0086B0,
    [0x04359] = recomp_0086B2,
    [0x04364] = recomp_0086C8,
    [0x0436F] = recomp_0086DE,
    [0x0437F] = recomp_0086FE,
    [0x04398] = recomp_008730,
    [0x0439A] = recomp_008734,
    [0x0439C] = recomp_008738,
    [0x043B3] = recomp_008766,
    [0x043C5] = recomp_00878A,
    [0x043CA] = recomp_008794,
    [0x043DA] = recomp_0087B4,
    [0x043DE] = recomp_0087BC,
    [0x043E9] = recomp_0087D2,
    [0x043EA] = recomp_0087D4,
    [0x043EE] = recomp_0087DC,
    [0x043F4] = recomp_0087E8,
    [0x0440A] = recomp_008814,
    [0x0440B] = recomp_008816,
    [0x04508] = recomp_008A10,
    [0x04509] = recomp_008A12,
    [0x04510] = recomp_008A20,
    [0x04511] = recomp_008A22,
    [0x04515] = recomp_008A2A,
    [0x0451A] = recomp_008A34,
    [0x0451D] = recomp_008A3A,
    [0x04521] = recomp_008A42,
    [0x04522] = recomp_008A44,
    [0x04523] = recomp_008A46,
    [0x04527] = recomp_008A4E,
    [0x04528] = recomp_008A50,
    [0x0452A] = recomp_008A54,
    [0x0454E] = recomp_008A9C,
    [0x0454F] = recomp_008A9E,
    [0x04552] = recomp_008AA4,
    [0x04555] = recomp_008AAA,
    [0x04558] = recomp_008AB0,
    [0x04561] = recomp_008AC2,
    [0x04564] = recomp_008AC8,
    [0x0456A] = recomp_008AD4,
    [0x0456D] = recomp_008ADA,
    [0x04572] = recomp_008AE4,
    [0x04576] = recomp_008AEC,
    [0x04577] = recomp_008AEE,
    [0x0457A] = recomp_008AF4,
    [0x0457D] = recomp_008AFA,
    [0x04580] = recomp_008B00,
    [0x0458C] = recomp_008B18,
    [0x04590] = recomp_008B20,
    [0x04593] = recomp_008B26,
    [0x04596] = recomp_008B2C,
    [0x04597] = recomp_008B2E,
    [0x0459F] = recomp_008B3E,
    [0x045A4] = recomp_008B48,
    [0x045A6] = recomp_008B4C,
    [0x045AA] = recomp_008B54,
    [0x045AC] = recomp_008B58,
    [0x045AF] = recomp_008B5E,
    [0x045C3] = recomp_008B86,
    [0x045C7] = recomp_008B8E,
    [0x045CF] = recomp_008B9E,
    [0x045D0] = recomp_008BA0,
    [0x045D4] = recomp_008BA8,
    [0x045D7] = recomp_008BAE,
    [0x045E4] = recomp_008BC8,
    [0x045EA] = recomp_008BD4,
    [0x045F0] = recomp_008BE0,
    [0x045F6] = recomp_008BEC,
    [0x045FA] = recomp_008BF4,
    [0x045FD] = recomp_008BFA,
    [0x04606] = recomp_008C0C,
    [0x04609] = recomp_008C12,
    [0x0460C] = recomp_008C18,
    [0x0460F] = recomp_008C1E,
    [0x04618] = recomp_008C30,
    [0x0461B] = recomp_008C36,
    [0x04620] = recomp_008C40,
    [0x04623] = recomp_008C46,
    [0x04624] = recomp_008C48,
    [0x04627] = recomp_008C4E,
    [0x04628] = recomp_008C50,
    [0x0462B] = recomp_008C56,
    [0x0462E] = recomp_008C5C,
    [0x0462F] = recomp_008C5E,
    [0x04633] = recomp_008C66,
    [0x04636] = recomp_008C6C,
    [0x04639] = recomp_008C72,
    [0x04641] = recomp_008C82,
    [0x04642] = recomp_008C84,
    [0x04645] = recomp_008C8A,
    [0x0464D] = recomp_008C9A,
    [0x04650] = recomp_008CA0,
    [0x04653] = recomp_008CA6,
    [0x04663] = recomp_008CC6,
    [0x0466C] = recomp_008CD8,
    [0x04672] = recomp_008CE4,
    [0x04678] = recomp_008CF0,
    [0x0467B] = recomp_008CF6,
    [0x0467E] = recomp_008CFC,
    [0x04682] = recomp_008D04,
    [0x04686] = recomp_008D0C,
    [0x04689] = recomp_008D12,
    [0x0468A] = recomp_008D14,
    [0x0468D] = recomp_008D1A,
    [0x04693] = recomp_008D26,
    [0x0469C] = recomp_008D38,
    [0x046A1] = recomp_008D42,
    [0x046A4] = recomp_008D48,
    [0x046A7] = recomp_008D4E,
    [0x046AE] = recomp_008D5C,
    [0x046B7] = recomp_008D6E,
    [0x046BC] = recomp_008D78,
    [0x046F8] = recomp_008DF0,
    [0x0470D] = recomp_008E1A,
    [0x04711] = recomp_008E22,
    [0x04714] = recomp_008E28,
    [0x04717] = recomp_008E2E,
    [0x0471A] = recomp_008E34,
    [0x0471D] = recomp_008E3A,
    [0x04720] = recomp_008E40,
    [0x04723] = recomp_008E46,
    [0x04728] = recomp_008E50,
    [0x04739] = recomp_008E72,
    [0x04740] = recomp_008E80,
    [0x04749] = recomp_008E92,
    [0x0474C] = recomp_008E98,
    [0x0474F] = recomp_008E9E,
    [0x04752] = recomp_008EA4,
    [0x04755] = recomp_008EAA,
    [0x04757] = recomp_008EAE,
    [0x0475F] = recomp_008EBE,
    [0x04761] = recomp_008EC2,
    [0x04767] = recomp_008ECE,
    [0x04773] = recomp_008EE6,
    [0x0477F] = recomp_008EFE,
    [0x04785] = recomp_008F0A,
    [0x0478D] = recomp_008F1A,
    [0x047AC] = recomp_008F58,
    [0x047B1] = recomp_008F62,
    [0x047B6] = recomp_008F6C,
    [0x047B9] = recomp_008F72,
    [0x047BA] = recomp_008F74,
    [0x047C1] = recomp_008F82,
    [0x047C2] = recomp_008F84,
    [0x047C5] = recomp_008F8A,
    [0x047CB] = recomp_008F96,
    [0x047CD] = recomp_008F9A,
    [0x047CE] = recomp_008F9C,
    [0x047D1] = recomp_008FA2,
    [0x047DA] = recomp_008FB4,
    [0x047DF] = recomp_008FBE,
    [0x047E4] = recomp_008FC8,
    [0x047E8] = recomp_008FD0,
    [0x04800] = recomp_009000,
    [0x04804] = recomp_009008,
    [0x0481C] = recomp_009038,
    [0x04822] = recomp_009044,
    [0x04823] = recomp_009046,
    [0x04825] = recomp_00904A,
    [0x04828] = recomp_009050,
    [0x0482B] = recomp_009056,
    [0x0482D] = recomp_00905A,
    [0x0482E] = recomp_00905C,
    [0x04830] = recomp_009060,
    [0x04834] = recomp_009068,
    [0x04838] = recomp_009070,
    [0x0483C] = recomp_009078,
    [0x04840] = recomp_009080,
    [0x04845] = recomp_00908A,
    [0x04846] = recomp_00908C,
    [0x04848] = recomp_009090,
    [0x0484B] = recomp_009096,
    [0x0484E] = recomp_00909C,
    [0x04851] = recomp_0090A2,
    [0x04854] = recomp_0090A8,
    [0x04857] = recomp_0090AE,
    [0x04859] = recomp_0090B2,
    [0x0485A] = recomp_0090B4,
    [0x0486B] = recomp_0090D6,
    [0x0486F] = recomp_0090DE,
    [0x04874] = recomp_0090E8,
    [0x04879] = recomp_0090F2,
    [0x0487C] = recomp_0090F8,
    [0x04881] = recomp_009102,
    [0x04886] = recomp_00910C,
    [0x0488F] = recomp_00911E,
    [0x04893] = recomp_009126,
    [0x04896] = recomp_00912C,
    [0x0489A] = recomp_009134,
    [0x0489B] = recomp_009136,
    [0x0489D] = recomp_00913A,
    [0x048A1] = recomp_009142,
    [0x048B2] = recomp_009164,
    [0x048B7] = recomp_00916E,
    [0x048BF] = recomp_00917E,
    [0x048C5] = recomp_00918A,
    [0x048C8] = recomp_009190,
    [0x048CF] = recomp_00919E,
    [0x048D1] = recomp_0091A2,
    [0x048D4] = recomp_0091A8,
    [0x048D7] = recomp_0091AE,
    [0x048E0] = recomp_0091C0,
    [0x048E3] = recomp_0091C6,
    [0x048E6] = recomp_0091CC,
    [0x048ED] = recomp_0091DA,
    [0x048EF] = recomp_0091DE,
    [0x048F3] = recomp_0091E6,
    [0x048F7] = recomp_0091EE,
    [0x04901] = recomp_009202,
    [0x04903] = recomp_009206,
    [0x04905] = recomp_00920A,
    [0x04909] = recomp_009212,
    [0x0490C] = recomp_009218,
    [0x04914] = recomp_009228,
    [0x04916] = recomp_00922C,
    [0x04917] = recomp_00922E,
    [0x0491C] = recomp_009238,
    [0x0491F] = recomp_00923E,
    [0x04923] = recomp_009246,
    [0x04925] = recomp_00924A,
    [0x04932] = recomp_009264,
    [0x04934] = recomp_009268,
    [0x04936] = recomp_00926C,
    [0x04937] = recomp_00926E,
    [0x0499C] = recomp_009338,
    [0x0499F] = recomp_00933E,
    [0x049A2] = recomp_009344,
    [0x049A5] = recomp_00934A,
    [0x049A8] = recomp_009350,
    [0x049AB] = recomp_009356,
    [0x049AE] = recomp_00935C,
    [0x049C6] = recomp_00938C,
    [0x049C9] = recomp_009392,
    [0x049CD] = recomp_00939A,
    [0x049CF] = recomp_00939E,
    [0x049D0] = recomp_0093A0,
    [0x049E4] = recomp_0093C8,
    [0x049F6] = recomp_0093EC,
    [0x049F9] = recomp_0093F2,
    [0x049FE] = recomp_0093FC,
    [0x04A05] = recomp_00940A,
    [0x04A0A] = recomp_009414,
    [0x04A0C] = recomp_009418,
    [0x04A20] = recomp_009440,
    [0x04A38] = recomp_009470,
    [0x04A39] = recomp_009472,
    [0x04A40] = recomp_009480,
    [0x04A46] = recomp_00948C,
    [0x04A4A] = recomp_009494,
    [0x04A4E] = recomp_00949C,
    [0x04A59] = recomp_0094B2,
    [0x04A5A] = recomp_0094B4,
    [0x04A6B] = recomp_0094D6,
    [0x04A6E] = recomp_0094DC,
    [0x04A70] = recomp_0094E0,
    [0x04A73] = recomp_0094E6,
    [0x04A76] = recomp_0094EC,
    [0x04A7C] = recomp_0094F8,
    [0x04A81] = recomp_009502,
    [0x04A84] = recomp_009508,
    [0x04A8B] = recomp_009516,
    [0x04A8E] = recomp_00951C,
    [0x04A9C] = recomp_009538,
    [0x04A9F] = recomp_00953E,
    [0x04AB4] = recomp_009568,
    [0x04AB5] = recomp_00956A,
    [0x04ABF] = recomp_00957E,
    [0x04AC3] = recomp_009586,
    [0x04AC6] = recomp_00958C,
    [0x04AC9] = recomp_009592,
    [0x04ACD] = recomp_00959A,
    [0x04AD1] = recomp_0095A2,
    [0x04AD3] = recomp_0095A6,
    [0x04AD5] = recomp_0095AA,
    [0x04AEB] = recomp_0095D6,
    [0x04B00] = recomp_009600,
    [0x04B0A] = recomp_009614,
    [0x04B1F] = recomp_00963E,
    [0x04B22] = recomp_009644,
    [0x04B24] = recomp_009648,
    [0x04B27] = recomp_00964E,
    [0x04B2B] = recomp_009656,
    [0x04B2D] = recomp_00965A,
    [0x04B33] = recomp_009666,
    [0x04B35] = recomp_00966A,
    [0x04B38] = recomp_009670,
    [0x04B3C] = recomp_009678,
    [0x04B40] = recomp_009680,
    [0x04B43] = recomp_009686,
    [0x04B44] = recomp_009688,
    [0x04B48] = recomp_009690,
    [0x04B4C] = recomp_009698,
    [0x04B53] = recomp_0096A6,
    [0x04B57] = recomp_0096AE,
    [0x04B5E] = recomp_0096BC,
    [0x04B61] = recomp_0096C2,
    [0x04B6A] = recomp_0096D4,
    [0x04B6D] = recomp_0096DA,
    [0x04B6E] = recomp_0096DC,
    [0x04B6F] = recomp_0096DE,
    [0x04B73] = recomp_0096E6,
    [0x04B76] = recomp_0096EC,
    [0x04B79] = recomp_0096F2,
    [0x04B7C] = recomp_0096F8,
    [0x04B7D] = recomp_0096FA,
    [0x04B81] = recomp_009702,
    [0x04B83] = recomp_009706,
    [0x04B8C] = recomp_009718,
    [0x04B8D] = recomp_00971A,
    [0x04B94] = recomp_009728,
    [0x04B99] = recomp_009732,
    [0x04B9A] = recomp_009734,
    [0x04BA1] = recomp_009742,
    [0x04BA6] = recomp_00974C,
    [0x04BA7] = recomp_00974E,
    [0x04BB3] = recomp_009766,
    [0x04BB6] = recomp_00976C,
    [0x04BBA] = recomp_009774,
    [0x04BC2] = recomp_009784,
    [0x04BC8] = recomp_009790,
    [0x04BCB] = recomp_009796,
    [0x04BCC] = recomp_009798,
    [0x04BCE] = recomp_00979C,
    [0x04BD3] = recomp_0097A6,
    [0x04BD6] = recomp_0097AC,
    [0x04BD9] = recomp_0097B2,
    [0x04BDA] = recomp_0097B4,
    [0x04BDC] = recomp_0097B8,
    [0x04BDF] = recomp_0097BE,
    [0x04BE3] = recomp_0097C6,
    [0x04BE4] = recomp_0097C8,
    [0x04BEB] = recomp_0097D6,
    [0x04BEC] = recomp_0097D8,
    [0x04BED] = recomp_0097DA,
    [0x04BF8] = recomp_0097F0,
    [0x04BF9] = recomp_0097F2,
    [0x04C1E] = recomp_00983C,
    [0x04CAF] = recomp_00995E,
    [0x04CD6] = recomp_0099AC,
    [0x04CD7] = recomp_0099AE,
    [0x04CDB] = recomp_0099B6,
    [0x04CE7] = recomp_0099CE,
    [0x04CF7] = recomp_0099EE,
    [0x04CFC] = recomp_0099F8,
    [0x04CFF] = recomp_0099FE,
    [0x04D06] = recomp_009A0C,
    [0x04D09] = recomp_009A12,
    [0x04D0C] = recomp_009A18,
    [0x04D0E] = recomp_009A1C,
    [0x04D11] = recomp_009A22,
    [0x04D13] = recomp_009A26,
    [0x04D16] = recomp_009A2C,
    [0x04D18] = recomp_009A30,
    [0x04D1B] = recomp_009A36,
    [0x04D1D] = recomp_009A3A,
    [0x04D23] = recomp_009A46,
    [0x04D24] = recomp_009A48,
    [0x04D28] = recomp_009A50,
    [0x04D2E] = recomp_009A5C,
    [0x04D32] = recomp_009A64,
    [0x04D37] = recomp_009A6E,
    [0x04D3D] = recomp_009A7A,
    [0x04D41] = recomp_009A82,
    [0x04D48] = recomp_009A90,
    [0x04D4F] = recomp_009A9E,
    [0x04D57] = recomp_009AAE,
    [0x04D58] = recomp_009AB0,
    [0x04D61] = recomp_009AC2,
    [0x04D65] = recomp_009ACA,
    [0x04D67] = recomp_009ACE,
    [0x04D86] = recomp_009B0C,
    [0x04D87] = recomp_009B0E,
    [0x04D8C] = recomp_009B18,
    [0x04D9C] = recomp_009B38,
    [0x04DA0] = recomp_009B40,
    [0x04DA2] = recomp_009B44,
    [0x04DA6] = recomp_009B4C,
    [0x04DAA] = recomp_009B54,
    [0x04DAC] = recomp_009B58,
    [0x04DAE] = recomp_009B5C,
    [0x04DB0] = recomp_009B60,
    [0x04DB2] = recomp_009B64,
    [0x04DB7] = recomp_009B6E,
    [0x04DBF] = recomp_009B7E,
    [0x04DC0] = recomp_009B80,
    [0x04DCE] = recomp_009B9C,
    [0x04DD6] = recomp_009BAC,
    [0x04DDA] = recomp_009BB4,
    [0x04DDC] = recomp_009BB8,
    [0x04DDE] = recomp_009BBC,
    [0x04DE0] = recomp_009BC0,
    [0x04DE4] = recomp_009BC8,
    [0x04DE7] = recomp_009BCE,
    [0x04DEE] = recomp_009BDC,
    [0x04DEF] = recomp_009BDE,
    [0x04E02] = recomp_009C04,
    [0x04E04] = recomp_009C08,
    [0x04E08] = recomp_009C10,
    [0x04E13] = recomp_009C26,
    [0x04E17] = recomp_009C2E,
    [0x04E24] = recomp_009C48,
    [0x04E36] = recomp_009C6C,
    [0x04E38] = recomp_009C70,
    [0x04E3B] = recomp_009C76,
    [0x04E66] = recomp_009CCC,
    [0x04E6D] = recomp_009CDA,
    [0x04E71] = recomp_009CE2,
    [0x04E74] = recomp_009CE8,
    [0x04E75] = recomp_009CEA,
    [0x04E76] = recomp_009CEC,
    [0x04E7E] = recomp_009CFC,
    [0x04E89] = recomp_009D12,
    [0x04E8C] = recomp_009D18,
    [0x04E8F] = recomp_009D1E,
    [0x04E92] = recomp_009D24,
    [0x04E95] = recomp_009D2A,
    [0x04E98] = recomp_009D30,
    [0x04E9B] = recomp_009D36,
    [0x04E9D] = recomp_009D3A,
    [0x04EB3] = recomp_009D66,
    [0x04EBF] = recomp_009D7E,
    [0x04EC5] = recomp_009D8A,
    [0x04EC9] = recomp_009D92,
    [0x04ED4] = recomp_009DA8,
    [0x04EDD] = recomp_009DBA,
    [0x04EE6] = recomp_009DCC,
    [0x04EEF] = recomp_009DDE,
    [0x04EFD] = recomp_009DFA,
    [0x04F00] = recomp_009E00,
    [0x04F03] = recomp_009E06,
    [0x04F06] = recomp_009E0C,
    [0x04F0B] = recomp_009E16,
    [0x04F0C] = recomp_009E18,
    [0x04F13] = recomp_009E26,
    [0x04F16] = recomp_009E2C,
    [0x04F1C] = recomp_009E38,
    [0x04F22] = recomp_009E44,
    [0x04F2B] = recomp_009E56,
    [0x04F2E] = recomp_009E5C,
    [0x04F32] = recomp_009E64,
    [0x04F3A] = recomp_009E74,
    [0x04F3C] = recomp_009E78,
    [0x04F3D] = recomp_009E7A,
    [0x04F40] = recomp_009E80,
    [0x04F49] = recomp_009E92,
    [0x04F6B] = recomp_009ED6,
    [0x04F73] = recomp_009EE6,
    [0x05071] = recomp_00A0E2,
    [0x0512A] = recomp_00A254,
    [0x0512D] = recomp_00A25A,
    [0x05130] = recomp_00A260,
    [0x05133] = recomp_00A266,
    [0x05146] = recomp_00A28C,
    [0x0514B] = recomp_00A296,
    [0x05152] = recomp_00A2A4,
    [0x05155] = recomp_00A2AA,
    [0x05158] = recomp_00A2B0,
    [0x0515B] = recomp_00A2B6,
    [0x05160] = recomp_00A2C0,
    [0x05161] = recomp_00A2C2,
    [0x05163] = recomp_00A2C6,
    [0x051A4] = recomp_00A348,
    [0x051AB] = recomp_00A356,
    [0x051B0] = recomp_00A360,
    [0x051B3] = recomp_00A366,
    [0x051B7] = recomp_00A36E,
    [0x051BB] = recomp_00A376,
    [0x051BE] = recomp_00A37C,
    [0x051C2] = recomp_00A384,
    [0x051C7] = recomp_00A38E,
    [0x051C8] = recomp_00A390,
    [0x051CC] = recomp_00A398,
    [0x051D1] = recomp_00A3A2,
    [0x051D3] = recomp_00A3A6,
    [0x051E8] = recomp_00A3D0,
    [0x05295] = recomp_00A52A,
    [0x0529E] = recomp_00A53C,
    [0x052AB] = recomp_00A556,
    [0x052B3] = recomp_00A566,
    [0x053DE] = recomp_00A7BC,
    [0x053E2] = recomp_00A7C4,
    [0x053E5] = recomp_00A7CA,
    [0x053E8] = recomp_00A7D0,
    [0x053EC] = recomp_00A7D8,
    [0x053F0] = recomp_00A7E0,
    [0x053F2] = recomp_00A7E4,
    [0x053F9] = recomp_00A7F2,
    [0x053FB] = recomp_00A7F6,
    [0x05405] = recomp_00A80A,
    [0x05407] = recomp_00A80E,
    [0x05409] = recomp_00A812,
    [0x0540A] = recomp_00A814,
    [0x0540D] = recomp_00A81A,
    [0x05412] = recomp_00A824,
    [0x05413] = recomp_00A826,
    [0x0541A] = recomp_00A834,
    [0x0541D] = recomp_00A83A,
    [0x05421] = recomp_00A842,
    [0x05428] = recomp_00A850,
    [0x05430] = recomp_00A860,
    [0x05437] = recomp_00A86E,
    [0x0543F] = recomp_00A87E,
    [0x05440] = recomp_00A880,
    [0x0544D] = recomp_00A89A,
    [0x05452] = recomp_00A8A4,
    [0x0545A] = recomp_00A8B4,
    [0x0545C] = recomp_00A8B8,
    [0x05461] = recomp_00A8C2,
    [0x05464] = recomp_00A8C8,
    [0x0546A] = recomp_00A8D4,
    [0x0546F] = recomp_00A8DE,
    [0x05472] = recomp_00A8E4,
    [0x0547B] = recomp_00A8F6,
    [0x05484] = recomp_00A908,
    [0x05485] = recomp_00A90A,
    [0x0548E] = recomp_00A91C,
    [0x05497] = recomp_00A92E,
    [0x05498] = recomp_00A930,
    [0x0549B] = recomp_00A936,
    [0x0549E] = recomp_00A93C,
    [0x0549F] = recomp_00A93E,
    [0x054A1] = recomp_00A942,
    [0x054A4] = recomp_00A948,
    [0x054A8] = recomp_00A950,
    [0x054A9] = recomp_00A952,
    [0x054AC] = recomp_00A958,
    [0x054AE] = recomp_00A95C,
    [0x054B9] = recomp_00A972,
    [0x054C7] = recomp_00A98E,
    [0x054CC] = recomp_00A998,
    [0x054CD] = recomp_00A99A,
    [0x054D5] = recomp_00A9AA,
    [0x054DC] = recomp_00A9B8,
    [0x054E4] = recomp_00A9C8,
    [0x054E5] = recomp_00A9CA,
    [0x054F1] = recomp_00A9E2,
    [0x05503] = recomp_00AA06,
    [0x05505] = recomp_00AA0A,
    [0x0550F] = recomp_00AA1E,
    [0x05511] = recomp_00AA22,
    [0x0551E] = recomp_00AA3C,
    [0x05520] = recomp_00AA40,
    [0x05524] = recomp_00AA48,
    [0x05528] = recomp_00AA50,
    [0x05547] = recomp_00AA8E,
    [0x05557] = recomp_00AAAE,
    [0x0555F] = recomp_00AABE,
    [0x05568] = recomp_00AAD0,
    [0x0556B] = recomp_00AAD6,
    [0x0556C] = recomp_00AAD8,
    [0x0556E] = recomp_00AADC,
    [0x05583] = recomp_00AB06,
    [0x05585] = recomp_00AB0A,
    [0x05589] = recomp_00AB12,
    [0x055A2] = recomp_00AB44,
    [0x055A4] = recomp_00AB48,
    [0x055A8] = recomp_00AB50,
    [0x055AB] = recomp_00AB56,
    [0x055AD] = recomp_00AB5A,
    [0x055BD] = recomp_00AB7A,
    [0x055C7] = recomp_00AB8E,
    [0x055CC] = recomp_00AB98,
    [0x055D2] = recomp_00ABA4,
    [0x055E6] = recomp_00ABCC,
    [0x055E7] = recomp_00ABCE,
    [0x055EA] = recomp_00ABD4,
    [0x055EE] = recomp_00ABDC,
    [0x055EF] = recomp_00ABDE,
    [0x055F1] = recomp_00ABE2,
    [0x055F2] = recomp_00ABE4,
    [0x055F6] = recomp_00ABEC,
    [0x055F7] = recomp_00ABEE,
    [0x055F8] = recomp_00ABF0,
    [0x055FA] = recomp_00ABF4,
    [0x055FB] = recomp_00ABF6,
    [0x0560B] = recomp_00AC16,
    [0x0560C] = recomp_00AC18,
    [0x0560E] = recomp_00AC1C,
    [0x0560F] = recomp_00AC1E,
    [0x05612] = recomp_00AC24,
    [0x0561D] = recomp_00AC3A,
    [0x0561E] = recomp_00AC3C,
    [0x05620] = recomp_00AC40,
    [0x05621] = recomp_00AC42,
    [0x05624] = recomp_00AC48,
    [0x0562C] = recomp_00AC58,
    [0x0562D] = recomp_00AC5A,
    [0x0562F] = recomp_00AC5E,
    [0x05630] = recomp_00AC60,
    [0x05633] = recomp_00AC66,
    [0x05638] = recomp_00AC70,
    [0x05639] = recomp_00AC72,
    [0x0563B] = recomp_00AC76,
    [0x0563E] = recomp_00AC7C,
    [0x0563F] = recomp_00AC7E,
    [0x05642] = recomp_00AC84,
    [0x05645] = recomp_00AC8A,
    [0x05654] = recomp_00ACA8,
    [0x05655] = recomp_00ACAA,
    [0x05657] = recomp_00ACAE,
    [0x05658] = recomp_00ACB0,
    [0x05660] = recomp_00ACC0,
    [0x05661] = recomp_00ACC2,
    [0x05663] = recomp_00ACC6,
    [0x05664] = recomp_00ACC8,
    [0x0566A] = recomp_00ACD4,
    [0x0566B] = recomp_00ACD6,
    [0x0566E] = recomp_00ACDC,
    [0x05670] = recomp_00ACE0,
    [0x05671] = recomp_00ACE2,
    [0x05674] = recomp_00ACE8,
    [0x05676] = recomp_00ACEC,
    [0x05677] = recomp_00ACEE,
    [0x0567F] = recomp_00ACFE,
    [0x05681] = recomp_00AD02,
    [0x05685] = recomp_00AD0A,
    [0x05688] = recomp_00AD10,
    [0x0568D] = recomp_00AD1A,
    [0x0568E] = recomp_00AD1C,
    [0x05691] = recomp_00AD22,
    [0x05693] = recomp_00AD26,
    [0x05694] = recomp_00AD28,
    [0x0569A] = recomp_00AD34,
    [0x0569C] = recomp_00AD38,
    [0x0569D] = recomp_00AD3A,
    [0x056A3] = recomp_00AD46,
    [0x056A4] = recomp_00AD48,
    [0x056A6] = recomp_00AD4C,
    [0x056A7] = recomp_00AD4E,
    [0x056AD] = recomp_00AD5A,
    [0x056AE] = recomp_00AD5C,
    [0x056B0] = recomp_00AD60,
    [0x056B1] = recomp_00AD62,
    [0x056B8] = recomp_00AD70,
    [0x056B9] = recomp_00AD72,
    [0x056BB] = recomp_00AD76,
    [0x056BC] = recomp_00AD78,
    [0x056CD] = recomp_00AD9A,
    [0x056CE] = recomp_00AD9C,
    [0x056E1] = recomp_00ADC2,
    [0x056E6] = recomp_00ADCC,
    [0x056ED] = recomp_00ADDA,
    [0x056EF] = recomp_00ADDE,
    [0x056F4] = recomp_00ADE8,
    [0x056F9] = recomp_00ADF2,
    [0x056FB] = recomp_00ADF6,
    [0x05702] = recomp_00AE04,
    [0x05707] = recomp_00AE0E,
    [0x05709] = recomp_00AE12,
    [0x0570E] = recomp_00AE1C,
    [0x05713] = recomp_00AE26,
    [0x05715] = recomp_00AE2A,
    [0x0571A] = recomp_00AE34,
    [0x05721] = recomp_00AE42,
    [0x05723] = recomp_00AE46,
    [0x05728] = recomp_00AE50,
    [0x0572D] = recomp_00AE5A,
    [0x0572E] = recomp_00AE5C,
    [0x0572F] = recomp_00AE5E,
    [0x05736] = recomp_00AE6C,
    [0x0573A] = recomp_00AE74,
    [0x0573B] = recomp_00AE76,
    [0x0573D] = recomp_00AE7A,
    [0x05742] = recomp_00AE84,
    [0x05746] = recomp_00AE8C,
    [0x05747] = recomp_00AE8E,
    [0x05749] = recomp_00AE92,
    [0x0574C] = recomp_00AE98,
    [0x0574F] = recomp_00AE9E,
    [0x0575A] = recomp_00AEB4,
    [0x05765] = recomp_00AECA,
    [0x0576B] = recomp_00AED6,
    [0x05771] = recomp_00AEE2,
    [0x05772] = recomp_00AEE4,
    [0x05778] = recomp_00AEF0,
    [0x0577F] = recomp_00AEFE,
    [0x05780] = recomp_00AF00,
    [0x05786] = recomp_00AF0C,
    [0x0578C] = recomp_00AF18,
    [0x0578D] = recomp_00AF1A,
    [0x05793] = recomp_00AF26,
    [0x05799] = recomp_00AF32,
    [0x0579A] = recomp_00AF34,
    [0x057A0] = recomp_00AF40,
    [0x057A6] = recomp_00AF4C,
    [0x057A7] = recomp_00AF4E,
    [0x057AD] = recomp_00AF5A,
    [0x057B4] = recomp_00AF68,
    [0x057B5] = recomp_00AF6A,
    [0x057BB] = recomp_00AF76,
    [0x057C1] = recomp_00AF82,
    [0x057C2] = recomp_00AF84,
    [0x057C8] = recomp_00AF90,
    [0x057CE] = recomp_00AF9C,
    [0x057CF] = recomp_00AF9E,
    [0x057D6] = recomp_00AFAC,
    [0x057DE] = recomp_00AFBC,
    [0x057E2] = recomp_00AFC4,
    [0x057E4] = recomp_00AFC8,
    [0x057E7] = recomp_00AFCE,
    [0x057ED] = recomp_00AFDA,
    [0x057F1] = recomp_00AFE2,
    [0x057FA] = recomp_00AFF4,
    [0x057FC] = recomp_00AFF8,
    [0x057FE] = recomp_00AFFC,
    [0x05800] = recomp_00B000,
    [0x05804] = recomp_00B008,
    [0x0580A] = recomp_00B014,
    [0x05810] = recomp_00B020,
    [0x05815] = recomp_00B02A,
    [0x05817] = recomp_00B02E,
    [0x05818] = recomp_00B030,
    [0x0581B] = recomp_00B036,
    [0x05824] = recomp_00B048,
    [0x05826] = recomp_00B04C,
    [0x0582B] = recomp_00B056,
    [0x0582D] = recomp_00B05A,
    [0x05833] = recomp_00B066,
    [0x05846] = recomp_00B08C,
    [0x05848] = recomp_00B090,
    [0x0584B] = recomp_00B096,
    [0x05850] = recomp_00B0A0,
    [0x05851] = recomp_00B0A2,
    [0x05856] = recomp_00B0AC,
    [0x05859] = recomp_00B0B2,
    [0x05860] = recomp_00B0C0,
    [0x05862] = recomp_00B0C4,
    [0x05865] = recomp_00B0CA,
    [0x0586A] = recomp_00B0D4,
    [0x0586C] = recomp_00B0D8,
    [0x0586D] = recomp_00B0DA,
    [0x0587C] = recomp_00B0F8,
    [0x0587F] = recomp_00B0FE,
    [0x05884] = recomp_00B108,
    [0x0589B] = recomp_00B136,
    [0x0589E] = recomp_00B13C,
    [0x058A7] = recomp_00B14E,
    [0x058AA] = recomp_00B154,
    [0x058AD] = recomp_00B15A,
    [0x058B0] = recomp_00B160,
    [0x058B3] = recomp_00B166,
    [0x058BD] = recomp_00B17A,
    [0x058D3] = recomp_00B1A6,
    [0x058DE] = recomp_00B1BC,
    [0x058E7] = recomp_00B1CE,
    [0x058EC] = recomp_00B1D8,
    [0x058EF] = recomp_00B1DE,
    [0x058F2] = recomp_00B1E4,
    [0x058F4] = recomp_00B1E8,
    [0x058F7] = recomp_00B1EE,
    [0x05901] = recomp_00B202,
    [0x05905] = recomp_00B20A,
    [0x0590A] = recomp_00B214,
    [0x0590E] = recomp_00B21C,
    [0x05913] = recomp_00B226,
    [0x05917] = recomp_00B22E,
    [0x05931] = recomp_00B262,
    [0x05938] = recomp_00B270,
    [0x0593E] = recomp_00B27C,
    [0x05941] = recomp_00B282,
    [0x0594E] = recomp_00B29C,
    [0x05965] = recomp_00B2CA,
    [0x0596B] = recomp_00B2D6,
    [0x0596D] = recomp_00B2DA,
    [0x05976] = recomp_00B2EC,
    [0x0597B] = recomp_00B2F6,
    [0x0597E] = recomp_00B2FC,
    [0x05982] = recomp_00B304,
    [0x05986] = recomp_00B30C,
    [0x0598C] = recomp_00B318,
    [0x059A3] = recomp_00B346,
    [0x059AD] = recomp_00B35A,
    [0x059B3] = recomp_00B366,
    [0x059B6] = recomp_00B36C,
    [0x059B7] = recomp_00B36E,
    [0x059BB] = recomp_00B376,
    [0x059CE] = recomp_00B39C,
    [0x059DA] = recomp_00B3B4,
    [0x059E0] = recomp_00B3C0,
    [0x059ED] = recomp_00B3DA,
    [0x059F0] = recomp_00B3E0,
    [0x059F2] = recomp_00B3E4,
    [0x059F3] = recomp_00B3E6,
    [0x059F7] = recomp_00B3EE,
    [0x05A0A] = recomp_00B414,
    [0x05A12] = recomp_00B424,
    [0x05A18] = recomp_00B430,
    [0x05A1F] = recomp_00B43E,
    [0x05A20] = recomp_00B440,
    [0x05A23] = recomp_00B446,
    [0x05A30] = recomp_00B460,
    [0x05A36] = recomp_00B46C,
    [0x05A3B] = recomp_00B476,
    [0x05A3C] = recomp_00B478,
    [0x05A3F] = recomp_00B47E,
    [0x05A42] = recomp_00B484,
    [0x05A43] = recomp_00B486,
    [0x05A49] = recomp_00B492,
    [0x05A4D] = recomp_00B49A,
    [0x05A55] = recomp_00B4AA,
    [0x05A5D] = recomp_00B4BA,
    [0x05A6A] = recomp_00B4D4,
    [0x05A6B] = recomp_00B4D6,
    [0x05A6C] = recomp_00B4D8,
    [0x05A70] = recomp_00B4E0,
    [0x05A7A] = recomp_00B4F4,
    [0x05A7B] = recomp_00B4F6,
    [0x05A7C] = recomp_00B4F8,
    [0x05AA9] = recomp_00B552,
    [0x05AF1] = recomp_00B5E2,
    [0x05C89] = recomp_00B912,
    [0x05E38] = recomp_00BC70,
    [0x05E3A] = recomp_00BC74,
    [0x05FE4] = recomp_00BFC8,
    [0x05FE7] = recomp_00BFCE,
    [0x05FE9] = recomp_00BFD2,
    [0x05FF0] = recomp_00BFE0,
    [0x05FF9] = recomp_00BFF2,
    [0x05FFC] = recomp_00BFF8,
    [0x05FFF] = recomp_00BFFE,
    [0x06002] = recomp_00C004,
    [0x06005] = recomp_00C00A,
    [0x06008] = recomp_00C010,
    [0x06020] = recomp_00C040,
    [0x0602A] = recomp_00C054,
    [0x06032] = recomp_00C064,
    [0x0603A] = recomp_00C074,
    [0x06046] = recomp_00C08C,
    [0x06052] = recomp_00C0A4,
    [0x0605E] = recomp_00C0BC,
    [0x06064] = recomp_00C0C8,
    [0x06073] = recomp_00C0E6,
    [0x06076] = recomp_00C0EC,
    [0x06080] = recomp_00C100,
    [0x06083] = recomp_00C106,
    [0x06088] = recomp_00C110,
    [0x0608B] = recomp_00C116,
    [0x0608D] = recomp_00C11A,
    [0x0608E] = recomp_00C11C,
    [0x06093] = recomp_00C126,
    [0x06099] = recomp_00C132,
    [0x0609C] = recomp_00C138,
    [0x0609F] = recomp_00C13E,
    [0x060A2] = recomp_00C144,
    [0x060A5] = recomp_00C14A,
    [0x060A9] = recomp_00C152,
    [0x060AB] = recomp_00C156,
    [0x060AC] = recomp_00C158,
    [0x060C3] = recomp_00C186,
    [0x060D8] = recomp_00C1B0,
    [0x060DD] = recomp_00C1BA,
    [0x060E0] = recomp_00C1C0,
    [0x060E3] = recomp_00C1C6,
    [0x060EA] = recomp_00C1D4,
    [0x060F4] = recomp_00C1E8,
    [0x060F9] = recomp_00C1F2,
    [0x060FD] = recomp_00C1FA,
    [0x060FF] = recomp_00C1FE,
    [0x0610F] = recomp_00C21E,
    [0x06112] = recomp_00C224,
    [0x06115] = recomp_00C22A,
    [0x06116] = recomp_00C22C,
    [0x0611B] = recomp_00C236,
    [0x0611E] = recomp_00C23C,
    [0x06121] = recomp_00C242,
    [0x06125] = recomp_00C24A,
    [0x06129] = recomp_00C252,
    [0x0612A] = recomp_00C254,
    [0x0612F] = recomp_00C25E,
    [0x06135] = recomp_00C26A,
    [0x06137] = recomp_00C26E,
    [0x0613B] = recomp_00C276,
    [0x0613F] = recomp_00C27E,
    [0x06140] = recomp_00C280,
    [0x06148] = recomp_00C290,
    [0x0614B] = recomp_00C296,
    [0x06152] = recomp_00C2A4,
    [0x06156] = recomp_00C2AC,
    [0x0615A] = recomp_00C2B4,
    [0x0615C] = recomp_00C2B8,
    [0x06163] = recomp_00C2C6,
    [0x0616A] = recomp_00C2D4,
    [0x0616D] = recomp_00C2DA,
    [0x06177] = recomp_00C2EE,
    [0x0617E] = recomp_00C2FC,
    [0x06187] = recomp_00C30E,
    [0x06189] = recomp_00C312,
    [0x06190] = recomp_00C320,
    [0x06192] = recomp_00C324,
    [0x06193] = recomp_00C326,
    [0x0619E] = recomp_00C33C,
    [0x061A1] = recomp_00C342,
    [0x061A8] = recomp_00C350,
    [0x061AB] = recomp_00C356,
    [0x061B9] = recomp_00C372,
    [0x061BC] = recomp_00C378,
    [0x061BF] = recomp_00C37E,
    [0x061C8] = recomp_00C390,
    [0x061D0] = recomp_00C3A0,
    [0x061D4] = recomp_00C3A8,
    [0x061D8] = recomp_00C3B0,
    [0x061DB] = recomp_00C3B6,
    [0x061E0] = recomp_00C3C0,
    [0x061E7] = recomp_00C3CE,
    [0x061EA] = recomp_00C3D4,
    [0x061ED] = recomp_00C3DA,
    [0x061F3] = recomp_00C3E6,
    [0x061F6] = recomp_00C3EC,
    [0x061F9] = recomp_00C3F2,
    [0x06201] = recomp_00C402,
    [0x06206] = recomp_00C40C,
    [0x06207] = recomp_00C40E,
    [0x0620A] = recomp_00C414,
    [0x0620F] = recomp_00C41E,
    [0x06210] = recomp_00C420,
    [0x0621B] = recomp_00C436,
    [0x0621E] = recomp_00C43C,
    [0x06225] = recomp_00C44A,
    [0x06228] = recomp_00C450,
    [0x06236] = recomp_00C46C,
    [0x06239] = recomp_00C472,
    [0x0623C] = recomp_00C478,
    [0x06245] = recomp_00C48A,
    [0x0624D] = recomp_00C49A,
    [0x06251] = recomp_00C4A2,
    [0x06255] = recomp_00C4AA,
    [0x06259] = recomp_00C4B2,
    [0x0625C] = recomp_00C4B8,
    [0x06261] = recomp_00C4C2,
    [0x06266] = recomp_00C4CC,
    [0x06269] = recomp_00C4D2,
    [0x0626F] = recomp_00C4DE,
    [0x06272] = recomp_00C4E4,
    [0x06275] = recomp_00C4EA,
    [0x0627D] = recomp_00C4FA,
    [0x06282] = recomp_00C504,
    [0x06283] = recomp_00C506,
    [0x06286] = recomp_00C50C,
    [0x0628F] = recomp_00C51E,
    [0x06290] = recomp_00C520,
    [0x06295] = recomp_00C52A,
    [0x06298] = recomp_00C530,
    [0x0629B] = recomp_00C536,
    [0x062A8] = recomp_00C550,
    [0x062AD] = recomp_00C55A,
    [0x062AE] = recomp_00C55C,
    [0x062AF] = recomp_00C55E,
    [0x062B1] = recomp_00C562,
    [0x062B8] = recomp_00C570,
    [0x062BC] = recomp_00C578,
    [0x062D2] = recomp_00C5A4,
    [0x062E7] = recomp_00C5CE,
    [0x062EB] = recomp_00C5D6,
    [0x062F2] = recomp_00C5E4,
    [0x062F5] = recomp_00C5EA,
    [0x062F8] = recomp_00C5F0,
    [0x062F9] = recomp_00C5F2,
    [0x062FC] = recomp_00C5F8,
    [0x062FE] = recomp_00C5FC,
    [0x06302] = recomp_00C604,
    [0x06305] = recomp_00C60A,
    [0x06308] = recomp_00C610,
    [0x0630E] = recomp_00C61C,
    [0x06318] = recomp_00C630,
    [0x0631D] = recomp_00C63A,
    [0x06321] = recomp_00C642,
    [0x06325] = recomp_00C64A,
    [0x0632B] = recomp_00C656,
    [0x0632F] = recomp_00C65E,
    [0x06333] = recomp_00C666,
    [0x06335] = recomp_00C66A,
    [0x06339] = recomp_00C672,
    [0x06340] = recomp_00C680,
    [0x06343] = recomp_00C686,
    [0x06346] = recomp_00C68C,
    [0x06347] = recomp_00C68E,
    [0x0634A] = recomp_00C694,
    [0x0634C] = recomp_00C698,
    [0x06350] = recomp_00C6A0,
    [0x06354] = recomp_00C6A8,
    [0x06356] = recomp_00C6AC,
    [0x06357] = recomp_00C6AE,
    [0x0635F] = recomp_00C6BE,
    [0x06363] = recomp_00C6C6,
    [0x06367] = recomp_00C6CE,
    [0x0636B] = recomp_00C6D6,
    [0x0636F] = recomp_00C6DE,
    [0x06372] = recomp_00C6E4,
    [0x0637E] = recomp_00C6FC,
    [0x06387] = recomp_00C70E,
    [0x06390] = recomp_00C720,
    [0x06393] = recomp_00C726,
    [0x06396] = recomp_00C72C,
    [0x06397] = recomp_00C72E,
    [0x0639C] = recomp_00C738,
    [0x063AE] = recomp_00C75C,
    [0x063B9] = recomp_00C772,
    [0x063BC] = recomp_00C778,
    [0x063C3] = recomp_00C786,
    [0x063C6] = recomp_00C78C,
    [0x063D4] = recomp_00C7A8,
    [0x063D7] = recomp_00C7AE,
    [0x063EE] = recomp_00C7DC,
    [0x063F6] = recomp_00C7EC,
    [0x06402] = recomp_00C804,
    [0x06408] = recomp_00C810,
    [0x0640E] = recomp_00C81C,
    [0x06411] = recomp_00C822,
    [0x06417] = recomp_00C82E,
    [0x0641C] = recomp_00C838,
    [0x0641F] = recomp_00C83E,
    [0x06422] = recomp_00C844,
    [0x0642A] = recomp_00C854,
    [0x0642B] = recomp_00C856,
    [0x0642E] = recomp_00C85C,
    [0x06436] = recomp_00C86C,
    [0x06437] = recomp_00C86E,
    [0x0643E] = recomp_00C87C,
    [0x0643F] = recomp_00C87E,
    [0x06441] = recomp_00C882,
    [0x06448] = recomp_00C890,
    [0x06452] = recomp_00C8A4,
    [0x06455] = recomp_00C8AA,
    [0x0645E] = recomp_00C8BC,
    [0x0645F] = recomp_00C8BE,
    [0x06469] = recomp_00C8D2,
    [0x0646B] = recomp_00C8D6,
    [0x06472] = recomp_00C8E4,
    [0x06474] = recomp_00C8E8,
    [0x06476] = recomp_00C8EC,
    [0x06478] = recomp_00C8F0,
    [0x0647F] = recomp_00C8FE,
    [0x0649B] = recomp_00C936,
    [0x0649E] = recomp_00C93C,
    [0x0649F] = recomp_00C93E,
    [0x064A1] = recomp_00C942,
    [0x064A7] = recomp_00C94E,
    [0x064B1] = recomp_00C962,
    [0x064B4] = recomp_00C968,
    [0x064C2] = recomp_00C984,
    [0x064CA] = recomp_00C994,
    [0x064CB] = recomp_00C996,
    [0x064D7] = recomp_00C9AE,
    [0x064DC] = recomp_00C9B8,
    [0x06503] = recomp_00CA06,
    [0x06507] = recomp_00CA0E,
    [0x0650B] = recomp_00CA16,
    [0x0650C] = recomp_00CA18,
    [0x0650F] = recomp_00CA1E,
    [0x06513] = recomp_00CA26,
    [0x06514] = recomp_00CA28,
    [0x06515] = recomp_00CA2A,
    [0x06519] = recomp_00CA32,
    [0x0651D] = recomp_00CA3A,
    [0x0651E] = recomp_00CA3C,
    [0x06521] = recomp_00CA42,
    [0x06525] = recomp_00CA4A,
    [0x06526] = recomp_00CA4C,
    [0x06527] = recomp_00CA4E,
    [0x0652B] = recomp_00CA56,
    [0x0652C] = recomp_00CA58,
    [0x0652F] = recomp_00CA5E,
    [0x06530] = recomp_00CA60,
    [0x06531] = recomp_00CA62,
    [0x06535] = recomp_00CA6A,
    [0x06538] = recomp_00CA70,
    [0x0653B] = recomp_00CA76,
    [0x06545] = recomp_00CA8A,
    [0x06546] = recomp_00CA8C,
    [0x0654A] = recomp_00CA94,
    [0x0654D] = recomp_00CA9A,
    [0x06550] = recomp_00CAA0,
    [0x0655A] = recomp_00CAB4,
    [0x0655B] = recomp_00CAB6,
    [0x06577] = recomp_00CAEE,
    [0x0657A] = recomp_00CAF4,
    [0x0657C] = recomp_00CAF8,
    [0x06583] = recomp_00CB06,
    [0x06589] = recomp_00CB12,
    [0x0658A] = recomp_00CB14,
    [0x0658D] = recomp_00CB1A,
    [0x0658F] = recomp_00CB1E,
    [0x06591] = recomp_00CB22,
    [0x06595] = recomp_00CB2A,
    [0x065B0] = recomp_00CB60,
    [0x065B4] = recomp_00CB68,
    [0x065B9] = recomp_00CB72,
    [0x065BE] = recomp_00CB7C,
    [0x065C2] = recomp_00CB84,
    [0x065CA] = recomp_00CB94,
    [0x065D3] = recomp_00CBA6,
    [0x065DC] = recomp_00CBB8,
    [0x065E3] = recomp_00CBC6,
    [0x065E7] = recomp_00CBCE,
    [0x065EA] = recomp_00CBD4,
    [0x065EE] = recomp_00CBDC,
    [0x065F3] = recomp_00CBE6,
    [0x065F7] = recomp_00CBEE,
    [0x065F8] = recomp_00CBF0,
    [0x065FB] = recomp_00CBF6,
    [0x065FD] = recomp_00CBFA,
    [0x06608] = recomp_00CC10,
    [0x06613] = recomp_00CC26,
    [0x06614] = recomp_00CC28,
    [0x0661A] = recomp_00CC34,
    [0x0661C] = recomp_00CC38,
    [0x0661D] = recomp_00CC3A,
    [0x0661F] = recomp_00CC3E,
    [0x06625] = recomp_00CC4A,
    [0x06627] = recomp_00CC4E,
    [0x06628] = recomp_00CC50,
    [0x0662A] = recomp_00CC54,
    [0x0662D] = recomp_00CC5A,
    [0x0662E] = recomp_00CC5C,
    [0x06643] = recomp_00CC86,
    [0x06645] = recomp_00CC8A,
    [0x0664E] = recomp_00CC9C,
    [0x06659] = recomp_00CCB2,
    [0x0665B] = recomp_00CCB6,
    [0x0665E] = recomp_00CCBC,
    [0x06686] = recomp_00CD0C,
    [0x06693] = recomp_00CD26,
    [0x0669E] = recomp_00CD3C,
    [0x066A2] = recomp_00CD44,
    [0x066A5] = recomp_00CD4A,
    [0x066A8] = recomp_00CD50,
    [0x066AC] = recomp_00CD58,
    [0x066AF] = recomp_00CD5E,
    [0x066B6] = recomp_00CD6C,
    [0x066B7] = recomp_00CD6E,
    [0x066BB] = recomp_00CD76,
    [0x066BC] = recomp_00CD78,
    [0x066BE] = recomp_00CD7C,
    [0x066C0] = recomp_00CD80,
    [0x066C2] = recomp_00CD84,
    [0x066C5] = recomp_00CD8A,
    [0x066D2] = recomp_00CDA4,
    [0x066D5] = recomp_00CDAA,
    [0x066D7] = recomp_00CDAE,
    [0x066D9] = recomp_00CDB2,
    [0x066DC] = recomp_00CDB8,
    [0x066DF] = recomp_00CDBE,
    [0x066E2] = recomp_00CDC4,
    [0x066E8] = recomp_00CDD0,
    [0x066E9] = recomp_00CDD2,
    [0x066F0] = recomp_00CDE0,
    [0x06702] = recomp_00CE04,
    [0x06705] = recomp_00CE0A,
    [0x06706] = recomp_00CE0C,
    [0x06708] = recomp_00CE10,
    [0x0670D] = recomp_00CE1A,
    [0x06711] = recomp_00CE22,
    [0x06715] = recomp_00CE2A,
    [0x0671A] = recomp_00CE34,
    [0x0671F] = recomp_00CE3E,
    [0x06723] = recomp_00CE46,
    [0x06728] = recomp_00CE50,
    [0x06729] = recomp_00CE52,
    [0x0672C] = recomp_00CE58,
    [0x06731] = recomp_00CE62,
    [0x06735] = recomp_00CE6A,
    [0x06739] = recomp_00CE72,
    [0x0673D] = recomp_00CE7A,
    [0x0673E] = recomp_00CE7C,
    [0x06741] = recomp_00CE82,
    [0x06744] = recomp_00CE88,
    [0x06745] = recomp_00CE8A,
    [0x0674A] = recomp_00CE94,
    [0x06753] = recomp_00CEA6,
    [0x06754] = recomp_00CEA8,
    [0x06757] = recomp_00CEAE,
    [0x0675A] = recomp_00CEB4,
    [0x0675E] = recomp_00CEBC,
    [0x06762] = recomp_00CEC4,
    [0x06764] = recomp_00CEC8,
    [0x06766] = recomp_00CECC,
    [0x06768] = recomp_00CED0,
    [0x0676D] = recomp_00CEDA,
    [0x0676F] = recomp_00CEDE,
    [0x06774] = recomp_00CEE8,
    [0x06779] = recomp_00CEF2,
    [0x0677A] = recomp_00CEF4,
    [0x0677C] = recomp_00CEF8,
    [0x06780] = recomp_00CF00,
    [0x06785] = recomp_00CF0A,
    [0x0678A] = recomp_00CF14,
    [0x0678F] = recomp_00CF1E,
    [0x06792] = recomp_00CF24,
    [0x06795] = recomp_00CF2A,
    [0x06798] = recomp_00CF30,
    [0x0679B] = recomp_00CF36,
    [0x0679E] = recomp_00CF3C,
    [0x067A1] = recomp_00CF42,
    [0x067A4] = recomp_00CF48,
    [0x067A9] = recomp_00CF52,
    [0x067AA] = recomp_00CF54,
    [0x067AD] = recomp_00CF5A,
    [0x067B2] = recomp_00CF64,
    [0x067B4] = recomp_00CF68,
    [0x067B5] = recomp_00CF6A,
    [0x067B8] = recomp_00CF70,
    [0x067C0] = recomp_00CF80,
    [0x067C1] = recomp_00CF82,
    [0x067C9] = recomp_00CF92,
    [0x067CC] = recomp_00CF98,
    [0x067CD] = recomp_00CF9A,
    [0x067D0] = recomp_00CFA0,
    [0x067DD] = recomp_00CFBA,
    [0x067DE] = recomp_00CFBC,
    [0x067E1] = recomp_00CFC2,
    [0x067E5] = recomp_00CFCA,
    [0x067EA] = recomp_00CFD4,
    [0x067EE] = recomp_00CFDC,
    [0x067EF] = recomp_00CFDE,
    [0x067F6] = recomp_00CFEC,
    [0x067F8] = recomp_00CFF0,
    [0x067FB] = recomp_00CFF6,
    [0x067FC] = recomp_00CFF8,
    [0x067FE] = recomp_00CFFC,
    [0x06800] = recomp_00D000,
    [0x06802] = recomp_00D004,
    [0x06807] = recomp_00D00E,
    [0x0680C] = recomp_00D018,
    [0x06813] = recomp_00D026,
    [0x06816] = recomp_00D02C,
    [0x06819] = recomp_00D032,
    [0x0681D] = recomp_00D03A,
    [0x0681F] = recomp_00D03E,
    [0x06820] = recomp_00D040,
    [0x0682B] = recomp_00D056,
    [0x0682C] = recomp_00D058,
    [0x06830] = recomp_00D060,
    [0x06854] = recomp_00D0A8,
    [0x06858] = recomp_00D0B0,
    [0x0685B] = recomp_00D0B6,
    [0x06866] = recomp_00D0CC,
    [0x06867] = recomp_00D0CE,
    [0x06870] = recomp_00D0E0,
    [0x0687B] = recomp_00D0F6,
    [0x06885] = recomp_00D10A,
    [0x0688C] = recomp_00D118,
    [0x0688E] = recomp_00D11C,
    [0x06890] = recomp_00D120,
    [0x06894] = recomp_00D128,
    [0x06896] = recomp_00D12C,
    [0x06898] = recomp_00D130,
    [0x06899] = recomp_00D132,
    [0x0689D] = recomp_00D13A,
    [0x0689F] = recomp_00D13E,
    [0x068A1] = recomp_00D142,
    [0x068A3] = recomp_00D146,
    [0x068A5] = recomp_00D14A,
    [0x068A9] = recomp_00D152,
    [0x068AB] = recomp_00D156,
    [0x068AD] = recomp_00D15A,
    [0x068AE] = recomp_00D15C,
    [0x068B4] = recomp_00D168,
    [0x068B7] = recomp_00D16E,
    [0x068B8] = recomp_00D170,
    [0x068BB] = recomp_00D176,
    [0x068BD] = recomp_00D17A,
    [0x068C3] = recomp_00D186,
    [0x068C8] = recomp_00D190,
    [0x068C9] = recomp_00D192,
    [0x068D0] = recomp_00D1A0,
    [0x068D2] = recomp_00D1A4,
    [0x068D5] = recomp_00D1AA,
    [0x068D8] = recomp_00D1B0,
    [0x068DB] = recomp_00D1B6,
    [0x068DD] = recomp_00D1BA,
    [0x068E2] = recomp_00D1C4,
    [0x068E5] = recomp_00D1CA,
    [0x068E7] = recomp_00D1CE,
    [0x068EB] = recomp_00D1D6,
    [0x068EF] = recomp_00D1DE,
    [0x068F2] = recomp_00D1E4,
    [0x068F4] = recomp_00D1E8,
    [0x068F7] = recomp_00D1EE,
    [0x068FA] = recomp_00D1F4,
    [0x068FD] = recomp_00D1FA,
    [0x068FF] = recomp_00D1FE,
    [0x06900] = recomp_00D200,
    [0x06904] = recomp_00D208,
    [0x06907] = recomp_00D20E,
    [0x06909] = recomp_00D212,
    [0x0690B] = recomp_00D216,
    [0x0690E] = recomp_00D21C,
    [0x06911] = recomp_00D222,
    [0x06914] = recomp_00D228,
    [0x06915] = recomp_00D22A,
    [0x06919] = recomp_00D232,
    [0x0691C] = recomp_00D238,
    [0x0691E] = recomp_00D23C,
    [0x06923] = recomp_00D246,
    [0x06927] = recomp_00D24E,
    [0x0692B] = recomp_00D256,
    [0x06933] = recomp_00D266,
    [0x06935] = recomp_00D26A,
    [0x0693A] = recomp_00D274,
    [0x06940] = recomp_00D280,
    [0x06948] = recomp_00D290,
    [0x06959] = recomp_00D2B2,
    [0x0695B] = recomp_00D2B6,
    [0x0695D] = recomp_00D2BA,
    [0x06961] = recomp_00D2C2,
    [0x06962] = recomp_00D2C4,
    [0x06966] = recomp_00D2CC,
    [0x06967] = recomp_00D2CE,
    [0x0696F] = recomp_00D2DE,
    [0x06973] = recomp_00D2E6,
    [0x06976] = recomp_00D2EC,
    [0x0697C] = recomp_00D2F8,
    [0x0697E] = recomp_00D2FC,
    [0x06984] = recomp_00D308,
    [0x06987] = recomp_00D30E,
    [0x0698D] = recomp_00D31A,
    [0x0698E] = recomp_00D31C,
    [0x06995] = recomp_00D32A,
    [0x069A0] = recomp_00D340,
    [0x069A2] = recomp_00D344,
    [0x069A5] = recomp_00D34A,
    [0x069AA] = recomp_00D354,
    [0x069AF] = recomp_00D35E,
    [0x069B2] = recomp_00D364,
    [0x069BA] = recomp_00D374,
    [0x069C4] = recomp_00D388,
    [0x069C6] = recomp_00D38C,
    [0x069C9] = recomp_00D392,
    [0x069CD] = recomp_00D39A,
    [0x069CE] = recomp_00D39C,
    [0x069D3] = recomp_00D3A6,
    [0x069D8] = recomp_00D3B0,
    [0x069DD] = recomp_00D3BA,
    [0x069DE] = recomp_00D3BC,
    [0x069E0] = recomp_00D3C0,
    [0x069E8] = recomp_00D3D0,
    [0x069EC] = recomp_00D3D8,
    [0x069F9] = recomp_00D3F2,
    [0x06A07] = recomp_00D40E,
    [0x06A0C] = recomp_00D418,
    [0x06A0F] = recomp_00D41E,
    [0x06A10] = recomp_00D420,
    [0x06A19] = recomp_00D432,
    [0x06A1F] = recomp_00D43E,
    [0x06A22] = recomp_00D444,
    [0x06A24] = recomp_00D448,
    [0x06A2E] = recomp_00D45C,
    [0x06A33] = recomp_00D466,
    [0x06A36] = recomp_00D46C,
    [0x06A37] = recomp_00D46E,
    [0x06A40] = recomp_00D480,
    [0x06A46] = recomp_00D48C,
    [0x06A49] = recomp_00D492,
    [0x06A4B] = recomp_00D496,
    [0x06A50] = recomp_00D4A0,
    [0x06A5F] = recomp_00D4BE,
    [0x06A65] = recomp_00D4CA,
    [0x06A68] = recomp_00D4D0,
    [0x06A6A] = recomp_00D4D4,
    [0x06A75] = recomp_00D4EA,
    [0x06A7B] = recomp_00D4F6,
    [0x06A7E] = recomp_00D4FC,
    [0x06A80] = recomp_00D500,
    [0x06A85] = recomp_00D50A,
    [0x06A95] = recomp_00D52A,
    [0x06A9B] = recomp_00D536,
    [0x06A9E] = recomp_00D53C,
    [0x06AA1] = recomp_00D542,
    [0x06AAD] = recomp_00D55A,
    [0x06AB3] = recomp_00D566,
    [0x06AB6] = recomp_00D56C,
    [0x06AB9] = recomp_00D572,
    [0x06ABE] = recomp_00D57C,
    [0x06ACD] = recomp_00D59A,
    [0x06ACE] = recomp_00D59C,
    [0x06AD3] = recomp_00D5A6,
    [0x06AD6] = recomp_00D5AC,
    [0x06AD7] = recomp_00D5AE,
    [0x06AE2] = recomp_00D5C4,
    [0x06AE8] = recomp_00D5D0,
    [0x06AEB] = recomp_00D5D6,
    [0x06AEC] = recomp_00D5D8,
    [0x06AEF] = recomp_00D5DE,
    [0x06AF1] = recomp_00D5E2,
    [0x06AF5] = recomp_00D5EA,
    [0x06B00] = recomp_00D600,
    [0x06B01] = recomp_00D602,
    [0x06B04] = recomp_00D608,
    [0x06B07] = recomp_00D60E,
    [0x06B0B] = recomp_00D616,
    [0x06B0D] = recomp_00D61A,
    [0x06B13] = recomp_00D626,
    [0x06B15] = recomp_00D62A,
    [0x06B1A] = recomp_00D634,
    [0x06B21] = recomp_00D642,
    [0x06B23] = recomp_00D646,
    [0x06B2A] = recomp_00D654,
    [0x06B31] = recomp_00D662,
    [0x06B39] = recomp_00D672,
    [0x06B3C] = recomp_00D678,
    [0x06B3F] = recomp_00D67E,
    [0x06B43] = recomp_00D686,
    [0x06B45] = recomp_00D68A,
    [0x06B4D] = recomp_00D69A,
    [0x06B4F] = recomp_00D69E,
    [0x06B54] = recomp_00D6A8,
    [0x06B5C] = recomp_00D6B8,
    [0x06B5F] = recomp_00D6BE,
    [0x06B62] = recomp_00D6C4,
    [0x06B66] = recomp_00D6CC,
    [0x06B68] = recomp_00D6D0,
    [0x06B70] = recomp_00D6E0,
    [0x06B72] = recomp_00D6E4,
    [0x06B77] = recomp_00D6EE,
    [0x06B7A] = recomp_00D6F4,
    [0x06B86] = recomp_00D70C,
    [0x06B87] = recomp_00D70E,
    [0x06B89] = recomp_00D712,
    [0x06B8F] = recomp_00D71E,
    [0x06B91] = recomp_00D722,
    [0x06B96] = recomp_00D72C,
    [0x06B9D] = recomp_00D73A,
    [0x06B9F] = recomp_00D73E,
    [0x06BA6] = recomp_00D74C,
    [0x06BAD] = recomp_00D75A,
    [0x06BB5] = recomp_00D76A,
    [0x06BB6] = recomp_00D76C,
    [0x06BB8] = recomp_00D770,
    [0x06BC0] = recomp_00D780,
    [0x06BC2] = recomp_00D784,
    [0x06BC7] = recomp_00D78E,
    [0x06BCF] = recomp_00D79E,
    [0x06BD0] = recomp_00D7A0,
    [0x06BD2] = recomp_00D7A4,
    [0x06BDA] = recomp_00D7B4,
    [0x06BDC] = recomp_00D7B8,
    [0x06BE1] = recomp_00D7C2,
    [0x06BE4] = recomp_00D7C8,
    [0x06BE7] = recomp_00D7CE,
    [0x06BED] = recomp_00D7DA,
    [0x06BF0] = recomp_00D7E0,
    [0x06BF2] = recomp_00D7E4,
    [0x06BFB] = recomp_00D7F6,
    [0x06BFE] = recomp_00D7FC,
    [0x06C01] = recomp_00D802,
    [0x06C05] = recomp_00D80A,
    [0x06C0C] = recomp_00D818,
    [0x06C0E] = recomp_00D81C,
    [0x06C12] = recomp_00D824,
    [0x06C15] = recomp_00D82A,
    [0x06C21] = recomp_00D842,
    [0x06C28] = recomp_00D850,
    [0x06C2C] = recomp_00D858,
    [0x06C2E] = recomp_00D85C,
    [0x06C2F] = recomp_00D85E,
    [0x06C37] = recomp_00D86E,
    [0x06C3D] = recomp_00D87A,
    [0x06C41] = recomp_00D882,
    [0x06C43] = recomp_00D886,
    [0x06C44] = recomp_00D888,
    [0x06C50] = recomp_00D8A0,
    [0x06C56] = recomp_00D8AC,
    [0x06C58] = recomp_00D8B0,
    [0x06C5C] = recomp_00D8B8,
    [0x06C5D] = recomp_00D8BA,
    [0x06C69] = recomp_00D8D2,
    [0x06C6A] = recomp_00D8D4,
    [0x06C71] = recomp_00D8E2,
    [0x06C75] = recomp_00D8EA,
    [0x06C7A] = recomp_00D8F4,
    [0x06C86] = recomp_00D90C,
    [0x06C8D] = recomp_00D91A,
    [0x06C91] = recomp_00D922,
    [0x06C93] = recomp_00D926,
    [0x06C94] = recomp_00D928,
    [0x06C9C] = recomp_00D938,
    [0x06CA2] = recomp_00D944,
    [0x06CA6] = recomp_00D94C,
    [0x06CA8] = recomp_00D950,
    [0x06CAC] = recomp_00D958,
    [0x06CB3] = recomp_00D966,
    [0x06CBA] = recomp_00D974,
    [0x06CBB] = recomp_00D976,
    [0x06CC7] = recomp_00D98E,
    [0x06CCC] = recomp_00D998,
    [0x06CCF] = recomp_00D99E,
    [0x06CD0] = recomp_00D9A0,
    [0x06CDA] = recomp_00D9B4,
    [0x06CDF] = recomp_00D9BE,
    [0x06CE2] = recomp_00D9C4,
    [0x06CE4] = recomp_00D9C8,
    [0x06CE7] = recomp_00D9CE,
    [0x06CF3] = recomp_00D9E6,
    [0x06CF8] = recomp_00D9F0,
    [0x06CFB] = recomp_00D9F6,
    [0x06CFD] = recomp_00D9FA,
    [0x06D07] = recomp_00DA0E,
    [0x06D0C] = recomp_00DA18,
    [0x06D0F] = recomp_00DA1E,
    [0x06D11] = recomp_00DA22,
    [0x06D13] = recomp_00DA26,
    [0x06D14] = recomp_00DA28,
    [0x06D1C] = recomp_00DA38,
    [0x06D1F] = recomp_00DA3E,
    [0x06D24] = recomp_00DA48,
    [0x06D28] = recomp_00DA50,
    [0x06D2A] = recomp_00DA54,
    [0x06D2B] = recomp_00DA56,
    [0x06D2F] = recomp_00DA5E,
    [0x06D37] = recomp_00DA6E,
    [0x06D3C] = recomp_00DA78,
    [0x06D41] = recomp_00DA82,
    [0x06D45] = recomp_00DA8A,
    [0x06D47] = recomp_00DA8E,
    [0x06D48] = recomp_00DA90,
    [0x06D4C] = recomp_00DA98,
    [0x06D52] = recomp_00DAA4,
    [0x06D57] = recomp_00DAAE,
    [0x06D5D] = recomp_00DABA,
    [0x06D5F] = recomp_00DABE,
    [0x06D60] = recomp_00DAC0,
    [0x06D62] = recomp_00DAC4,
    [0x06D6A] = recomp_00DAD4,
    [0x06D6F] = recomp_00DADE,
    [0x06D74] = recomp_00DAE8,
    [0x06D79] = recomp_00DAF2,
    [0x06D82] = recomp_00DB04,
    [0x06D86] = recomp_00DB0C,
    [0x06D89] = recomp_00DB12,
    [0x06D8E] = recomp_00DB1C,
    [0x06D92] = recomp_00DB24,
    [0x06D96] = recomp_00DB2C,
    [0x06D98] = recomp_00DB30,
    [0x06D99] = recomp_00DB32,
    [0x06D9E] = recomp_00DB3C,
    [0x06DA3] = recomp_00DB46,
    [0x06DAB] = recomp_00DB56,
    [0x06DB0] = recomp_00DB60,
    [0x06DBE] = recomp_00DB7C,
    [0x06DC4] = recomp_00DB88,
    [0x06DC9] = recomp_00DB92,
    [0x06DD2] = recomp_00DBA4,
    [0x06DD8] = recomp_00DBB0,
    [0x06DDA] = recomp_00DBB4,
    [0x06DDC] = recomp_00DBB8,
    [0x06DDF] = recomp_00DBBE,
    [0x06DE5] = recomp_00DBCA,
    [0x06DEA] = recomp_00DBD4,
    [0x06DEE] = recomp_00DBDC,
    [0x06DF1] = recomp_00DBE2,
    [0x06DF9] = recomp_00DBF2,
    [0x06DFB] = recomp_00DBF6,
    [0x06DFE] = recomp_00DBFC,
    [0x06E04] = recomp_00DC08,
    [0x06E06] = recomp_00DC0C,
    [0x06E09] = recomp_00DC12,
    [0x06E0F] = recomp_00DC1E,
    [0x06E11] = recomp_00DC22,
    [0x06E14] = recomp_00DC28,
    [0x06E15] = recomp_00DC2A,
    [0x06E18] = recomp_00DC30,
    [0x06E1D] = recomp_00DC3A,
    [0x06E21] = recomp_00DC42,
    [0x06E24] = recomp_00DC48,
    [0x06E2E] = recomp_00DC5C,
    [0x06E31] = recomp_00DC62,
    [0x06E44] = recomp_00DC88,
    [0x06E46] = recomp_00DC8C,
    [0x06E4C] = recomp_00DC98,
    [0x06E4E] = recomp_00DC9C,
    [0x06E54] = recomp_00DCA8,
    [0x06E5C] = recomp_00DCB8,
    [0x06E60] = recomp_00DCC0,
    [0x06E68] = recomp_00DCD0,
    [0x06E6D] = recomp_00DCDA,
    [0x06E7B] = recomp_00DCF6,
    [0x06E81] = recomp_00DD02,
    [0x06E8E] = recomp_00DD1C,
    [0x06E90] = recomp_00DD20,
    [0x06E96] = recomp_00DD2C,
    [0x06E98] = recomp_00DD30,
    [0x06E99] = recomp_00DD32,
    [0x06E9E] = recomp_00DD3C,
    [0x06EA3] = recomp_00DD46,
    [0x06EA7] = recomp_00DD4E,
    [0x06EAF] = recomp_00DD5E,
    [0x06EB5] = recomp_00DD6A,
    [0x06ECC] = recomp_00DD98,
    [0x06ECE] = recomp_00DD9C,
    [0x06ED1] = recomp_00DDA2,
    [0x06ED8] = recomp_00DDB0,
    [0x06EDA] = recomp_00DDB4,
    [0x06EDD] = recomp_00DDBA,
    [0x06EE4] = recomp_00DDC8,
    [0x06EE7] = recomp_00DDCE,
    [0x06EED] = recomp_00DDDA,
    [0x06EF2] = recomp_00DDE4,
    [0x06EF7] = recomp_00DDEE,
    [0x06EFB] = recomp_00DDF6,
    [0x06F01] = recomp_00DE02,
    [0x06F04] = recomp_00DE08,
    [0x06F09] = recomp_00DE12,
    [0x06F0C] = recomp_00DE18,
    [0x06F10] = recomp_00DE20,
    [0x06F12] = recomp_00DE24,
    [0x06F14] = recomp_00DE28,
    [0x06F16] = recomp_00DE2C,
    [0x06F19] = recomp_00DE32,
    [0x06F1E] = recomp_00DE3C,
    [0x06F1F] = recomp_00DE3E,
    [0x06F25] = recomp_00DE4A,
    [0x06F28] = recomp_00DE50,
    [0x06F2D] = recomp_00DE5A,
    [0x06F30] = recomp_00DE60,
    [0x06F34] = recomp_00DE68,
    [0x06F37] = recomp_00DE6E,
    [0x06F3C] = recomp_00DE78,
    [0x06F40] = recomp_00DE80,
    [0x06F43] = recomp_00DE86,
    [0x06F47] = recomp_00DE8E,
    [0x06F4A] = recomp_00DE94,
    [0x06F4D] = recomp_00DE9A,
    [0x06F6B] = recomp_00DED6,
    [0x06F76] = recomp_00DEEC,
    [0x06F77] = recomp_00DEEE,
    [0x06F7A] = recomp_00DEF4,
    [0x06F7D] = recomp_00DEFA,
    [0x06F81] = recomp_00DF02,
    [0x06F85] = recomp_00DF0A,
    [0x06F86] = recomp_00DF0C,
    [0x06F8C] = recomp_00DF18,
    [0x06F8E] = recomp_00DF1C,
    [0x06F97] = recomp_00DF2E,
    [0x06F99] = recomp_00DF32,
    [0x06F9E] = recomp_00DF3C,
    [0x06FAD] = recomp_00DF5A,
    [0x06FAF] = recomp_00DF5E,
    [0x06FB2] = recomp_00DF64,
    [0x06FB4] = recomp_00DF68,
    [0x06FBE] = recomp_00DF7C,
    [0x06FC6] = recomp_00DF8C,
    [0x06FC8] = recomp_00DF90,
    [0x06FCB] = recomp_00DF96,
    [0x06FCD] = recomp_00DF9A,
    [0x06FD4] = recomp_00DFA8,
    [0x06FDB] = recomp_00DFB6,
    [0x06FDD] = recomp_00DFBA,
    [0x06FE0] = recomp_00DFC0,
    [0x06FE2] = recomp_00DFC4,
    [0x06FEA] = recomp_00DFD4,
    [0x06FF0] = recomp_00DFE0,
    [0x06FF2] = recomp_00DFE4,
    [0x06FF4] = recomp_00DFE8,
    [0x06FF7] = recomp_00DFEE,
    [0x06FF9] = recomp_00DFF2,
    [0x07000] = recomp_00E000,
    [0x07005] = recomp_00E00A,
    [0x0700C] = recomp_00E018,
    [0x0700E] = recomp_00E01C,
    [0x07011] = recomp_00E022,
    [0x07013] = recomp_00E026,
    [0x0701E] = recomp_00E03C,
    [0x07025] = recomp_00E04A,
    [0x07027] = recomp_00E04E,
    [0x0702A] = recomp_00E054,
    [0x0702C] = recomp_00E058,
    [0x07034] = recomp_00E068,
    [0x07039] = recomp_00E072,
    [0x0703B] = recomp_00E076,
    [0x0703E] = recomp_00E07C,
    [0x07040] = recomp_00E080,
    [0x07049] = recomp_00E092,
    [0x07051] = recomp_00E0A2,
    [0x07053] = recomp_00E0A6,
    [0x07056] = recomp_00E0AC,
    [0x07058] = recomp_00E0B0,
    [0x07063] = recomp_00E0C6,
    [0x0706A] = recomp_00E0D4,
    [0x0706C] = recomp_00E0D8,
    [0x07071] = recomp_00E0E2,
    [0x07078] = recomp_00E0F0,
    [0x0707A] = recomp_00E0F4,
    [0x0707F] = recomp_00E0FE,
    [0x070B0] = recomp_00E160,
    [0x070B1] = recomp_00E162,
    [0x070B3] = recomp_00E166,
    [0x070B6] = recomp_00E16C,
    [0x070BB] = recomp_00E176,
    [0x070BE] = recomp_00E17C,
    [0x070C1] = recomp_00E182,
    [0x070C4] = recomp_00E188,
    [0x070C8] = recomp_00E190,
    [0x070CC] = recomp_00E198,
    [0x070D0] = recomp_00E1A0,
    [0x070D9] = recomp_00E1B2,
    [0x070DB] = recomp_00E1B6,
    [0x070E3] = recomp_00E1C6,
    [0x070E8] = recomp_00E1D0,
    [0x070EB] = recomp_00E1D6,
    [0x070F0] = recomp_00E1E0,
    [0x070F8] = recomp_00E1F0,
    [0x070FB] = recomp_00E1F6,
    [0x07103] = recomp_00E206,
    [0x07107] = recomp_00E20E,
    [0x07109] = recomp_00E212,
    [0x07114] = recomp_00E228,
    [0x0711B] = recomp_00E236,
    [0x0711D] = recomp_00E23A,
    [0x07121] = recomp_00E242,
    [0x07126] = recomp_00E24C,
    [0x07127] = recomp_00E24E,
    [0x0712B] = recomp_00E256,
    [0x07138] = recomp_00E270,
    [0x0713D] = recomp_00E27A,
    [0x07140] = recomp_00E280,
    [0x07143] = recomp_00E286,
    [0x0714B] = recomp_00E296,
    [0x0714D] = recomp_00E29A,
    [0x07154] = recomp_00E2A8,
    [0x07156] = recomp_00E2AC,
    [0x07168] = recomp_00E2D0,
    [0x071C9] = recomp_00E392,
    [0x07221] = recomp_00E442,
    [0x07223] = recomp_00E446,
    [0x07225] = recomp_00E44A,
    [0x07227] = recomp_00E44E,
    [0x0722F] = recomp_00E45E,
    [0x07232] = recomp_00E464,
    [0x0727E] = recomp_00E4FC,
    [0x07280] = recomp_00E500,
    [0x07284] = recomp_00E508,
    [0x0728D] = recomp_00E51A,
    [0x0728F] = recomp_00E51E,
    [0x07291] = recomp_00E522,
    [0x07293] = recomp_00E526,
    [0x0729B] = recomp_00E536,
    [0x0729D] = recomp_00E53A,
    [0x0729F] = recomp_00E53E,
    [0x072A1] = recomp_00E542,
    [0x072A3] = recomp_00E546,
    [0x072A5] = recomp_00E54A,
    [0x072AA] = recomp_00E554,
    [0x072AE] = recomp_00E55C,
    [0x072B2] = recomp_00E564,
    [0x072BB] = recomp_00E576,
    [0x072BD] = recomp_00E57A,
    [0x072C6] = recomp_00E58C,
    [0x072C9] = recomp_00E592,
    [0x072CE] = recomp_00E59C,
    [0x072D5] = recomp_00E5AA,
    [0x072D8] = recomp_00E5B0,
    [0x072DE] = recomp_00E5BC,
    [0x072E8] = recomp_00E5D0,
    [0x072EA] = recomp_00E5D4,
    [0x072EC] = recomp_00E5D8,
    [0x072ED] = recomp_00E5DA,
    [0x072F3] = recomp_00E5E6,
    [0x072F7] = recomp_00E5EE,
    [0x072FB] = recomp_00E5F6,
    [0x07300] = recomp_00E600,
    [0x07305] = recomp_00E60A,
    [0x0730A] = recomp_00E614,
    [0x0730C] = recomp_00E618,
    [0x0730E] = recomp_00E61C,
    [0x07310] = recomp_00E620,
    [0x0731A] = recomp_00E634,
    [0x0731D] = recomp_00E63A,
    [0x0734E] = recomp_00E69C,
    [0x07351] = recomp_00E6A2,
    [0x07354] = recomp_00E6A8,
    [0x07355] = recomp_00E6AA,
    [0x07358] = recomp_00E6B0,
    [0x07362] = recomp_00E6C4,
    [0x07366] = recomp_00E6CC,
    [0x07368] = recomp_00E6D0,
    [0x0736A] = recomp_00E6D4,
    [0x0736F] = recomp_00E6DE,
    [0x07371] = recomp_00E6E2,
    [0x07375] = recomp_00E6EA,
    [0x0737A] = recomp_00E6F4,
    [0x0737C] = recomp_00E6F8,
    [0x0737E] = recomp_00E6FC,
    [0x07387] = recomp_00E70E,
    [0x07388] = recomp_00E710,
    [0x0738A] = recomp_00E714,
    [0x07400] = recomp_00E800,
    [0x07401] = recomp_00E802,
    [0x07406] = recomp_00E80C,
    [0x0740B] = recomp_00E816,
    [0x0740D] = recomp_00E81A,
    [0x0740F] = recomp_00E81E,
    [0x07415] = recomp_00E82A,
    [0x07419] = recomp_00E832,
    [0x07420] = recomp_00E840,
    [0x07426] = recomp_00E84C,
    [0x07428] = recomp_00E850,
    [0x0743C] = recomp_00E878,
    [0x07440] = recomp_00E880,
    [0x07443] = recomp_00E886,
    [0x07449] = recomp_00E892,
    [0x0744B] = recomp_00E896,
    [0x0744D] = recomp_00E89A,
    [0x07450] = recomp_00E8A0,
    [0x07456] = recomp_00E8AC,
    [0x0745A] = recomp_00E8B4,
    [0x0745B] = recomp_00E8B6,
    [0x0745F] = recomp_00E8BE,
    [0x07461] = recomp_00E8C2,
    [0x07463] = recomp_00E8C6,
    [0x07465] = recomp_00E8CA,
    [0x07472] = recomp_00E8E4,
    [0x07475] = recomp_00E8EA,
    [0x07478] = recomp_00E8F0,
    [0x0747A] = recomp_00E8F4,
    [0x0747C] = recomp_00E8F8,
    [0x0747D] = recomp_00E8FA,
    [0x07481] = recomp_00E902,
    [0x07489] = recomp_00E912,
    [0x0748B] = recomp_00E916,
    [0x0748D] = recomp_00E91A,
    [0x0748E] = recomp_00E91C,
    [0x07490] = recomp_00E920,
    [0x07496] = recomp_00E92C,
    [0x07498] = recomp_00E930,
    [0x0749A] = recomp_00E934,
    [0x0749C] = recomp_00E938,
    [0x0749D] = recomp_00E93A,
    [0x0749F] = recomp_00E93E,
    [0x074A1] = recomp_00E942,
    [0x074A3] = recomp_00E946,
    [0x074A7] = recomp_00E94E,
    [0x074AA] = recomp_00E954,
    [0x074AE] = recomp_00E95C,
    [0x074B3] = recomp_00E966,
    [0x074B7] = recomp_00E96E,
    [0x074BC] = recomp_00E978,
    [0x074BD] = recomp_00E97A,
    [0x074BF] = recomp_00E97E,
    [0x074C1] = recomp_00E982,
    [0x074C3] = recomp_00E986,
    [0x074C6] = recomp_00E98C,
    [0x074CA] = recomp_00E994,
    [0x074CF] = recomp_00E99E,
    [0x074D3] = recomp_00E9A6,
    [0x074D8] = recomp_00E9B0,
    [0x074DD] = recomp_00E9BA,
    [0x074DF] = recomp_00E9BE,
    [0x074E1] = recomp_00E9C2,
    [0x074E7] = recomp_00E9CE,
    [0x074EB] = recomp_00E9D6,
    [0x074F2] = recomp_00E9E4,
    [0x074F8] = recomp_00E9F0,
    [0x074FA] = recomp_00E9F4,
    [0x074FB] = recomp_00E9F6,
    [0x07500] = recomp_00EA00,
    [0x07507] = recomp_00EA0E,
    [0x0750A] = recomp_00EA14,
    [0x0751A] = recomp_00EA34,
    [0x0751B] = recomp_00EA36,
    [0x07520] = recomp_00EA40,
    [0x07522] = recomp_00EA44,
    [0x07524] = recomp_00EA48,
    [0x0752C] = recomp_00EA58,
    [0x0752D] = recomp_00EA5A,
    [0x0752F] = recomp_00EA5E,
    [0x0753C] = recomp_00EA78,
    [0x07540] = recomp_00EA80,
    [0x07542] = recomp_00EA84,
    [0x07544] = recomp_00EA88,
    [0x0756C] = recomp_00EAD8,
    [0x0756E] = recomp_00EADC,
    [0x07576] = recomp_00EAEC,
    [0x07579] = recomp_00EAF2,
    [0x07581] = recomp_00EB02,
    [0x075C9] = recomp_00EB92,
    [0x075CC] = recomp_00EB98,
    [0x075CF] = recomp_00EB9E,
    [0x075D8] = recomp_00EBB0,
    [0x075DE] = recomp_00EBBC,
    [0x075E7] = recomp_00EBCE,
    [0x075E9] = recomp_00EBD2,
    [0x075EB] = recomp_00EBD6,
    [0x075ED] = recomp_00EBDA,
    [0x075FD] = recomp_00EBFA,
    [0x07601] = recomp_00EC02,
    [0x07603] = recomp_00EC06,
    [0x07607] = recomp_00EC0E,
    [0x07609] = recomp_00EC12,
    [0x0760E] = recomp_00EC1C,
    [0x07613] = recomp_00EC26,
    [0x07619] = recomp_00EC32,
    [0x0761B] = recomp_00EC36,
    [0x0761D] = recomp_00EC3A,
    [0x07627] = recomp_00EC4E,
    [0x0762B] = recomp_00EC56,
    [0x0762E] = recomp_00EC5C,
    [0x07631] = recomp_00EC62,
    [0x07636] = recomp_00EC6C,
    [0x07639] = recomp_00EC72,
    [0x0763C] = recomp_00EC78,
    [0x07640] = recomp_00EC80,
    [0x07643] = recomp_00EC86,
    [0x07647] = recomp_00EC8E,
    [0x07649] = recomp_00EC92,
    [0x0764E] = recomp_00EC9C,
    [0x0764F] = recomp_00EC9E,
    [0x07653] = recomp_00ECA6,
    [0x07657] = recomp_00ECAE,
    [0x0765A] = recomp_00ECB4,
    [0x07668] = recomp_00ECD0,
    [0x0766A] = recomp_00ECD4,
    [0x07671] = recomp_00ECE2,
    [0x07675] = recomp_00ECEA,
    [0x07676] = recomp_00ECEC,
    [0x07679] = recomp_00ECF2,
    [0x0767D] = recomp_00ECFA,
    [0x07680] = recomp_00ED00,
    [0x0768E] = recomp_00ED1C,
    [0x07690] = recomp_00ED20,
    [0x07697] = recomp_00ED2E,
    [0x0769B] = recomp_00ED36,
    [0x0769C] = recomp_00ED38,
    [0x0769F] = recomp_00ED3E,
    [0x076A7] = recomp_00ED4E,
    [0x076AD] = recomp_00ED5A,
    [0x076B1] = recomp_00ED62,
    [0x076B8] = recomp_00ED70,
    [0x076BC] = recomp_00ED78,
    [0x076C3] = recomp_00ED86,
    [0x076C7] = recomp_00ED8E,
    [0x076C8] = recomp_00ED90,
    [0x076CC] = recomp_00ED98,
    [0x076CF] = recomp_00ED9E,
    [0x076D2] = recomp_00EDA4,
    [0x076D6] = recomp_00EDAC,
    [0x076DF] = recomp_00EDBE,
    [0x076E1] = recomp_00EDC2,
    [0x076F1] = recomp_00EDE2,
    [0x076F5] = recomp_00EDEA,
    [0x076F7] = recomp_00EDEE,
    [0x076FB] = recomp_00EDF6,
    [0x076FD] = recomp_00EDFA,
    [0x07703] = recomp_00EE06,
    [0x07708] = recomp_00EE10,
    [0x0770B] = recomp_00EE16,
    [0x07711] = recomp_00EE22,
    [0x07717] = recomp_00EE2E,
    [0x0771D] = recomp_00EE3A,
    [0x0771F] = recomp_00EE3E,
    [0x07728] = recomp_00EE50,
    [0x0772A] = recomp_00EE54,
    [0x0772C] = recomp_00EE58,
    [0x0772E] = recomp_00EE5C,
    [0x0773E] = recomp_00EE7C,
    [0x07740] = recomp_00EE80,
    [0x07742] = recomp_00EE84,
    [0x07748] = recomp_00EE90,
    [0x0774A] = recomp_00EE94,
    [0x0774E] = recomp_00EE9C,
    [0x07750] = recomp_00EEA0,
    [0x07755] = recomp_00EEAA,
    [0x0775A] = recomp_00EEB4,
    [0x07760] = recomp_00EEC0,
    [0x07762] = recomp_00EEC4,
    [0x07764] = recomp_00EEC8,
    [0x0776E] = recomp_00EEDC,
    [0x07773] = recomp_00EEE6,
    [0x07774] = recomp_00EEE8,
    [0x0777A] = recomp_00EEF4,
    [0x0777D] = recomp_00EEFA,
    [0x07782] = recomp_00EF04,
    [0x07786] = recomp_00EF0C,
    [0x07788] = recomp_00EF10,
    [0x0778A] = recomp_00EF14,
    [0x0778D] = recomp_00EF1A,
    [0x07790] = recomp_00EF20,
    [0x07796] = recomp_00EF2C,
    [0x077A0] = recomp_00EF40,
    [0x077A2] = recomp_00EF44,
    [0x077A8] = recomp_00EF50,
    [0x077B2] = recomp_00EF64,
    [0x077B4] = recomp_00EF68,
    [0x077BA] = recomp_00EF74,
    [0x077C2] = recomp_00EF84,
    [0x077C3] = recomp_00EF86,
    [0x077C7] = recomp_00EF8E,
    [0x077D0] = recomp_00EFA0,
    [0x077D2] = recomp_00EFA4,
    [0x077D4] = recomp_00EFA8,
    [0x077E4] = recomp_00EFC8,
    [0x077E8] = recomp_00EFD0,
    [0x077EA] = recomp_00EFD4,
    [0x077EE] = recomp_00EFDC,
    [0x077F0] = recomp_00EFE0,
    [0x077F5] = recomp_00EFEA,
    [0x077FB] = recomp_00EFF6,
    [0x077FD] = recomp_00EFFA,
    [0x07800] = recomp_00F000,
    [0x07803] = recomp_00F006,
    [0x07804] = recomp_00F008,
    [0x07807] = recomp_00F00E,
    [0x07811] = recomp_00F022,
    [0x07813] = recomp_00F026,
    [0x07815] = recomp_00F02A,
    [0x07822] = recomp_00F044,
    [0x07824] = recomp_00F048,
    [0x07837] = recomp_00F06E,
    [0x07838] = recomp_00F070,
    [0x07839] = recomp_00F072,
    [0x0783B] = recomp_00F076,
    [0x0783D] = recomp_00F07A,
    [0x07841] = recomp_00F082,
    [0x0784F] = recomp_00F09E,
    [0x07853] = recomp_00F0A6,
    [0x07855] = recomp_00F0AA,
    [0x0785D] = recomp_00F0BA,
    [0x07860] = recomp_00F0C0,
    [0x07875] = recomp_00F0EA,
    [0x07878] = recomp_00F0F0,
    [0x0787D] = recomp_00F0FA,
    [0x0787E] = recomp_00F0FC,
    [0x07883] = recomp_00F106,
    [0x07887] = recomp_00F10E,
    [0x0788C] = recomp_00F118,
    [0x0788D] = recomp_00F11A,
    [0x0788F] = recomp_00F11E,
    [0x07891] = recomp_00F122,
    [0x07896] = recomp_00F12C,
    [0x07898] = recomp_00F130,
    [0x0789A] = recomp_00F134,
    [0x078A1] = recomp_00F142,
    [0x078A3] = recomp_00F146,
    [0x078AD] = recomp_00F15A,
    [0x078B1] = recomp_00F162,
    [0x078B3] = recomp_00F166,
    [0x078B5] = recomp_00F16A,
    [0x078B9] = recomp_00F172,
    [0x078BD] = recomp_00F17A,
    [0x078BE] = recomp_00F17C,
    [0x078C8] = recomp_00F190,
    [0x078E0] = recomp_00F1C0,
    [0x078E4] = recomp_00F1C8,
    [0x078E8] = recomp_00F1D0,
    [0x078EF] = recomp_00F1DE,
    [0x0790B] = recomp_00F216,
    [0x07910] = recomp_00F220,
    [0x07918] = recomp_00F230,
    [0x07919] = recomp_00F232,
    [0x0791E] = recomp_00F23C,
    [0x07928] = recomp_00F250,
    [0x07929] = recomp_00F252,
    [0x07933] = recomp_00F266,
    [0x07937] = recomp_00F26E,
    [0x07938] = recomp_00F270,
    [0x07946] = recomp_00F28C,
    [0x07947] = recomp_00F28E,
    [0x0794E] = recomp_00F29C,
    [0x07957] = recomp_00F2AE,
    [0x07959] = recomp_00F2B2,
    [0x0795C] = recomp_00F2B8,
    [0x0796C] = recomp_00F2D8,
    [0x0796D] = recomp_00F2DA,
    [0x07979] = recomp_00F2F2,
    [0x0797F] = recomp_00F2FE,
    [0x07981] = recomp_00F302,
    [0x07984] = recomp_00F308,
    [0x0798B] = recomp_00F316,
    [0x0798E] = recomp_00F31C,
    [0x0798F] = recomp_00F31E,
    [0x07992] = recomp_00F324,
    [0x07994] = recomp_00F328,
    [0x0799B] = recomp_00F336,
    [0x0799E] = recomp_00F33C,
    [0x079A1] = recomp_00F342,
    [0x079A5] = recomp_00F34A,
    [0x079A6] = recomp_00F34C,
    [0x079FE] = recomp_00F3FC,
    [0x07A09] = recomp_00F412,
    [0x07A0B] = recomp_00F416,
    [0x07A0D] = recomp_00F41A,
    [0x07A0F] = recomp_00F41E,
    [0x07A54] = recomp_00F4A8,
    [0x07A58] = recomp_00F4B0,
    [0x07A5E] = recomp_00F4BC,
    [0x07A61] = recomp_00F4C2,
    [0x07A63] = recomp_00F4C6,
    [0x07A68] = recomp_00F4D0,
    [0x07A69] = recomp_00F4D2,
    [0x07A6C] = recomp_00F4D8,
    [0x07A72] = recomp_00F4E4,
    [0x07A7C] = recomp_00F4F8,
    [0x07A9A] = recomp_00F534,
    [0x07AA2] = recomp_00F544,
    [0x07AA3] = recomp_00F546,
    [0x07AA8] = recomp_00F550,
    [0x07AAC] = recomp_00F558,
    [0x07AAF] = recomp_00F55E,
    [0x07AB4] = recomp_00F568,
    [0x07AB5] = recomp_00F56A,
    [0x07AC4] = recomp_00F588,
    [0x07AC6] = recomp_00F58C,
    [0x07ACF] = recomp_00F59E,
    [0x07ADD] = recomp_00F5BA,
    [0x07ADF] = recomp_00F5BE,
    [0x07AE1] = recomp_00F5C2,
    [0x07AE3] = recomp_00F5C6,
    [0x07AE4] = recomp_00F5C8,
    [0x07AE6] = recomp_00F5CC,
    [0x07AE8] = recomp_00F5D0,
    [0x07AEA] = recomp_00F5D4,
    [0x07AF0] = recomp_00F5E0,
    [0x07AF4] = recomp_00F5E8,
    [0x07AF8] = recomp_00F5F0,
    [0x07AFB] = recomp_00F5F6,
    [0x07B02] = recomp_00F604,
    [0x07B0F] = recomp_00F61E,
    [0x07B11] = recomp_00F622,
    [0x07B13] = recomp_00F626,
    [0x07B15] = recomp_00F62A,
    [0x07B1A] = recomp_00F634,
    [0x07B4A] = recomp_00F694,
    [0x07B54] = recomp_00F6A8,
    [0x07B57] = recomp_00F6AE,
    [0x07B62] = recomp_00F6C4,
    [0x07B64] = recomp_00F6C8,
    [0x07BA9] = recomp_00F752,
    [0x07BAB] = recomp_00F756,
    [0x07BAE] = recomp_00F75C,
    [0x07BB5] = recomp_00F76A,
    [0x07BBC] = recomp_00F778,
    [0x07BC8] = recomp_00F790,
    [0x07BCE] = recomp_00F79C,
    [0x07BD0] = recomp_00F7A0,
    [0x07BD2] = recomp_00F7A4,
    [0x07BD5] = recomp_00F7AA,
    [0x07BD9] = recomp_00F7B2,
    [0x07BDE] = recomp_00F7BC,
    [0x07BE2] = recomp_00F7C4,
    [0x07BE7] = recomp_00F7CE,
    [0x07BEC] = recomp_00F7D8,
    [0x07BEE] = recomp_00F7DC,
    [0x07BF0] = recomp_00F7E0,
    [0x07BF9] = recomp_00F7F2,
    [0x07BFC] = recomp_00F7F8,
    [0x07BFE] = recomp_00F7FC,
    [0x07C09] = recomp_00F812,
    [0x07C1D] = recomp_00F83A,
    [0x07C24] = recomp_00F848,
    [0x07C2A] = recomp_00F854,
    [0x07C3E] = recomp_00F87C,
    [0x07C41] = recomp_00F882,
    [0x07C47] = recomp_00F88E,
    [0x07C4F] = recomp_00F89E,
    [0x07C52] = recomp_00F8A4,
    [0x07C5C] = recomp_00F8B8,
    [0x07C5E] = recomp_00F8BC,
    [0x07C60] = recomp_00F8C0,
    [0x07C62] = recomp_00F8C4,
    [0x07C66] = recomp_00F8CC,
    [0x07C69] = recomp_00F8D2,
    [0x07C6A] = recomp_00F8D4,
    [0x07C6D] = recomp_00F8DA,
    [0x07C6F] = recomp_00F8DE,
    [0x07C91] = recomp_00F922,
    [0x07C95] = recomp_00F92A,
    [0x07C98] = recomp_00F930,
    [0x07C9B] = recomp_00F936,
    [0x07CA3] = recomp_00F946,
    [0x07CA8] = recomp_00F950,
    [0x07CBC] = recomp_00F978,
    [0x07CC0] = recomp_00F980,
    [0x07CC9] = recomp_00F992,
    [0x07CCB] = recomp_00F996,
    [0x07CDB] = recomp_00F9B6,
    [0x07CE1] = recomp_00F9C2,
    [0x07CE4] = recomp_00F9C8,
    [0x07CE9] = recomp_00F9D2,
    [0x07CF0] = recomp_00F9E0,
    [0x07CF2] = recomp_00F9E4,
    [0x07CF4] = recomp_00F9E8,
    [0x07CF5] = recomp_00F9EA,
    [0x07CF7] = recomp_00F9EE,
    [0x07CF9] = recomp_00F9F2,
    [0x07CFB] = recomp_00F9F6,
    [0x07D03] = recomp_00FA06,
    [0x07D06] = recomp_00FA0C,
    [0x07D16] = recomp_00FA2C,
    [0x07D1E] = recomp_00FA3C,
    [0x07D20] = recomp_00FA40,
    [0x07D26] = recomp_00FA4C,
    [0x07D28] = recomp_00FA50,
    [0x07D2A] = recomp_00FA54,
    [0x07D2C] = recomp_00FA58,
    [0x07D2E] = recomp_00FA5C,
    [0x07D2F] = recomp_00FA5E,
    [0x07D33] = recomp_00FA66,
    [0x07D35] = recomp_00FA6A,
    [0x07D3E] = recomp_00FA7C,
    [0x07D40] = recomp_00FA80,
    [0x07D42] = recomp_00FA84,
    [0x07D4B] = recomp_00FA96,
    [0x07D5B] = recomp_00FAB6,
    [0x07D5D] = recomp_00FABA,
    [0x07D5F] = recomp_00FABE,
    [0x07D66] = recomp_00FACC,
    [0x07D68] = recomp_00FAD0,
    [0x07D6C] = recomp_00FAD8,
    [0x07D6F] = recomp_00FADE,
    [0x07D73] = recomp_00FAE6,
    [0x07D77] = recomp_00FAEE,
    [0x07D7A] = recomp_00FAF4,
    [0x07D7B] = recomp_00FAF6,
    [0x07D7D] = recomp_00FAFA,
    [0x07D7F] = recomp_00FAFE,
    [0x07D84] = recomp_00FB08,
    [0x07D8A] = recomp_00FB14,
    [0x07D8E] = recomp_00FB1C,
    [0x07D93] = recomp_00FB26,
    [0x07DA2] = recomp_00FB44,
    [0x07DA4] = recomp_00FB48,
    [0x07DA5] = recomp_00FB4A,
    [0x07DA7] = recomp_00FB4E,
    [0x07DA9] = recomp_00FB52,
    [0x07DB8] = recomp_00FB70,
    [0x07DBC] = recomp_00FB78,
    [0x07DBF] = recomp_00FB7E,
    [0x07DC5] = recomp_00FB8A,
    [0x07DC7] = recomp_00FB8E,
    [0x07DC9] = recomp_00FB92,
    [0x07DCC] = recomp_00FB98,
    [0x07DD2] = recomp_00FBA4,
    [0x07DD6] = recomp_00FBAC,
    [0x07DD7] = recomp_00FBAE,
    [0x07DDB] = recomp_00FBB6,
    [0x07DDD] = recomp_00FBBA,
    [0x07DDF] = recomp_00FBBE,
    [0x07DE1] = recomp_00FBC2,
    [0x07DEE] = recomp_00FBDC,
    [0x07DF1] = recomp_00FBE2,
    [0x07DF4] = recomp_00FBE8,
    [0x07DF6] = recomp_00FBEC,
    [0x07DF8] = recomp_00FBF0,
    [0x07DF9] = recomp_00FBF2,
    [0x07DFD] = recomp_00FBFA,
    [0x07E05] = recomp_00FC0A,
    [0x07E07] = recomp_00FC0E,
    [0x07E09] = recomp_00FC12,
    [0x07E0A] = recomp_00FC14,
    [0x07E0C] = recomp_00FC18,
    [0x07E10] = recomp_00FC20,
    [0x07E11] = recomp_00FC22,
    [0x07E13] = recomp_00FC26,
    [0x07E15] = recomp_00FC2A,
    [0x07E1A] = recomp_00FC34,
    [0x07E20] = recomp_00FC40,
    [0x07E24] = recomp_00FC48,
    [0x07E29] = recomp_00FC52,
    [0x07E38] = recomp_00FC70,
    [0x07E3A] = recomp_00FC74,
    [0x07E75] = recomp_00FCEA,
    [0x07E8A] = recomp_00FD14,
    [0x07E90] = recomp_00FD20,
    [0x07EC8] = recomp_00FD90,
    [0x07EC9] = recomp_00FD92,
    [0x07ED2] = recomp_00FDA4,
    [0x07ED4] = recomp_00FDA8,
    [0x07EDF] = recomp_00FDBE,
    [0x07EE4] = recomp_00FDC8,
    [0x07EF7] = recomp_00FDEE,
    [0x07EFA] = recomp_00FDF4,
    [0x07EFF] = recomp_00FDFE,
    [0x07F02] = recomp_00FE04,
    [0x07F0B] = recomp_00FE16,
    [0x07F0F] = recomp_00FE1E,
    [0x07F13] = recomp_00FE26,
    [0x07F2F] = recomp_00FE5E,
    [0x07F35] = recomp_00FE6A,
    [0x07F3B] = recomp_00FE76,
    [0x07F40] = recomp_00FE80,
    [0x07F47] = recomp_00FE8E,
    [0x07F49] = recomp_00FE92,
    [0x07F4B] = recomp_00FE96,
    [0x07F4D] = recomp_00FE9A,
    [0x07F4E] = recomp_00FE9C,
    [0x07F53] = recomp_00FEA6,
    [0x07F55] = recomp_00FEAA,
    [0x07F5D] = recomp_00FEBA,
    [0x07F60] = recomp_00FEC0,
    [0x07F69] = recomp_00FED2,
    [0x07F72] = recomp_00FEE4,
    [0x07F77] = recomp_00FEEE,
    [0x07F7B] = recomp_00FEF6,
    [0x07F7D] = recomp_00FEFA,
    [0x07F83] = recomp_00FF06,
    [0x07F85] = recomp_00FF0A,
    [0x07F87] = recomp_00FF0E,
    [0x07F89] = recomp_00FF12,
    [0x07F8B] = recomp_00FF16,
    [0x07F8D] = recomp_00FF1A,
    [0x07F8E] = recomp_00FF1C,
    [0x07F92] = recomp_00FF24,
    [0x07F98] = recomp_00FF30,
    [0x07F9A] = recomp_00FF34,
    [0x07FA2] = recomp_00FF44,
    [0x07FA5] = recomp_00FF4A,
    [0x07FB3] = recomp_00FF66,
    [0x07FC1] = recomp_00FF82,
    [0x07FCA] = recomp_00FF94,
    [0x07FCE] = recomp_00FF9C,
    [0x07FD2] = recomp_00FFA4,
    [0x07FEC] = recomp_00FFD8,
    [0x07FF3] = recomp_00FFE6,
    [0x07FF6] = recomp_00FFEC,
    [0x07FF8] = recomp_00FFF0,
    [0x07FFA] = recomp_00FFF4,
    [0x07FFC] = recomp_00FFF8,
    [0x07FFE] = recomp_00FFFC,
    [0x08000] = recomp_010000,
    [0x08002] = recomp_010004,
    [0x08003] = recomp_010006,
    [0x08004] = recomp_010008,
    [0x08009] = recomp_010012,
    [0x0800D] = recomp_01001A,
    [0x0800F] = recomp_01001E,
    [0x08012] = recomp_010024,
    [0x08017] = recomp_01002E,
    [0x0801B] = recomp_010036,
    [0x08026] = recomp_01004C,
    [0x08028] = recomp_010050,
    [0x0802A] = recomp_010054,
    [0x0803F] = recomp_01007E,
    [0x08046] = recomp_01008C,
    [0x0804C] = recomp_010098,
    [0x08056] = recomp_0100AC,
    [0x08058] = recomp_0100B0,
    [0x0805C] = recomp_0100B8,
    [0x08065] = recomp_0100CA,
    [0x0806D] = recomp_0100DA,
    [0x08076] = recomp_0100EC,
    [0x0807E] = recomp_0100FC,
    [0x08080] = recomp_010100,
    [0x08082] = recomp_010104,
    [0x08084] = recomp_010108,
    [0x08092] = recomp_010124,
    [0x08096] = recomp_01012C,
    [0x08098] = recomp_010130,
    [0x08099] = recomp_010132,
    [0x0809B] = recomp_010136,
    [0x080A0] = recomp_010140,
    [0x080A1] = recomp_010142,
    [0x080A2] = recomp_010144,
    [0x080A5] = recomp_01014A,
    [0x080AE] = recomp_01015C,
    [0x080B8] = recomp_010170,
    [0x080C3] = recomp_010186,
    [0x080C4] = recomp_010188,
    [0x080C6] = recomp_01018C,
    [0x080CB] = recomp_010196,
    [0x080DA] = recomp_0101B4,
    [0x080DC] = recomp_0101B8,
    [0x080DE] = recomp_0101BC,
    [0x080E0] = recomp_0101C0,
    [0x080E2] = recomp_0101C4,
    [0x080E4] = recomp_0101C8,
    [0x080E6] = recomp_0101CC,
    [0x080E8] = recomp_0101D0,
    [0x080FC] = recomp_0101F8,
    [0x080FE] = recomp_0101FC,
    [0x08100] = recomp_010200,
    [0x08102] = recomp_010204,
    [0x08104] = recomp_010208,
    [0x08106] = recomp_01020C,
    [0x0810C] = recomp_010218,
    [0x08134] = recomp_010268,
    [0x0813A] = recomp_010274,
    [0x08158] = recomp_0102B0,
    [0x0815C] = recomp_0102B8,
    [0x0815E] = recomp_0102BC,
    [0x08163] = recomp_0102C6,
    [0x08167] = recomp_0102CE,
    [0x0816B] = recomp_0102D6,
    [0x0816E] = recomp_0102DC,
    [0x08196] = recomp_01032C,
    [0x0819A] = recomp_010334,
    [0x0819C] = recomp_010338,
    [0x0819E] = recomp_01033C,
    [0x081A8] = recomp_010350,
    [0x081AC] = recomp_010358,
    [0x081B3] = recomp_010366,
    [0x081B6] = recomp_01036C,
    [0x081B8] = recomp_010370,
    [0x081BA] = recomp_010374,
    [0x081BC] = recomp_010378,
    [0x081C0] = recomp_010380,
    [0x081C6] = recomp_01038C,
    [0x081CA] = recomp_010394,
    [0x081CF] = recomp_01039E,
    [0x081D1] = recomp_0103A2,
    [0x081D3] = recomp_0103A6,
    [0x081D5] = recomp_0103AA,
    [0x082F0] = recomp_0105E0,
    [0x082F5] = recomp_0105EA,
    [0x082F7] = recomp_0105EE,
    [0x082FD] = recomp_0105FA,
    [0x082FF] = recomp_0105FE,
    [0x08301] = recomp_010602,
    [0x08303] = recomp_010606,
    [0x08304] = recomp_010608,
    [0x08306] = recomp_01060C,
    [0x08308] = recomp_010610,
    [0x0830A] = recomp_010614,
    [0x0830E] = recomp_01061C,
    [0x08311] = recomp_010622,
    [0x08315] = recomp_01062A,
    [0x0831A] = recomp_010634,
    [0x0831E] = recomp_01063C,
    [0x08323] = recomp_010646,
    [0x08326] = recomp_01064C,
    [0x0832A] = recomp_010654,
    [0x0832E] = recomp_01065C,
    [0x08331] = recomp_010662,
    [0x08332] = recomp_010664,
    [0x08334] = recomp_010668,
    [0x08336] = recomp_01066C,
    [0x08338] = recomp_010670,
    [0x0833B] = recomp_010676,
    [0x0833F] = recomp_01067E,
    [0x08344] = recomp_010688,
    [0x08348] = recomp_010690,
    [0x0834D] = recomp_01069A,
    [0x08352] = recomp_0106A4,
    [0x08354] = recomp_0106A8,
    [0x08356] = recomp_0106AC,
    [0x0835C] = recomp_0106B8,
    [0x08360] = recomp_0106C0,
    [0x08367] = recomp_0106CE,
    [0x0836D] = recomp_0106DA,
    [0x0836F] = recomp_0106DE,
    [0x08425] = recomp_01084A,
    [0x0842B] = recomp_010856,
    [0x08431] = recomp_010862,
    [0x08435] = recomp_01086A,
    [0x0843A] = recomp_010874,
    [0x0843C] = recomp_010878,
    [0x0843E] = recomp_01087C,
    [0x08440] = recomp_010880,
    [0x08581] = recomp_010B02,
    [0x08587] = recomp_010B0E,
    [0x08589] = recomp_010B12,
    [0x0858F] = recomp_010B1E,
    [0x08593] = recomp_010B26,
    [0x08598] = recomp_010B30,
    [0x0859A] = recomp_010B34,
    [0x0859C] = recomp_010B38,
    [0x0859E] = recomp_010B3C,
    [0x08B33] = recomp_011666,
    [0x08B38] = recomp_011670,
    [0x08B40] = recomp_011680,
    [0x08B48] = recomp_011690,
    [0x08B50] = recomp_0116A0,
    [0x08B53] = recomp_0116A6,
    [0x08B59] = recomp_0116B2,
    [0x08B5F] = recomp_0116BE,
    [0x08B60] = recomp_0116C0,
    [0x08B64] = recomp_0116C8,
    [0x08B6B] = recomp_0116D6,
    [0x08B70] = recomp_0116E0,
    [0x08B75] = recomp_0116EA,
    [0x08B78] = recomp_0116F0,
    [0x08B80] = recomp_011700,
    [0x08B8A] = recomp_011714,
    [0x08B90] = recomp_011720,
    [0x08B94] = recomp_011728,
    [0x08B95] = recomp_01172A,
    [0x08B98] = recomp_011730,
    [0x08BA0] = recomp_011740,
    [0x08BA9] = recomp_011752,
    [0x08BAF] = recomp_01175E,
    [0x08BB0] = recomp_011760,
    [0x08BB3] = recomp_011766,
    [0x08BB8] = recomp_011770,
    [0x08C0B] = recomp_011816,
    [0x08C10] = recomp_011820,
    [0x08C14] = recomp_011828,
    [0x08C16] = recomp_01182C,
    [0x08C17] = recomp_01182E,
    [0x08C1A] = recomp_011834,
    [0x08C26] = recomp_01184C,
    [0x08C2B] = recomp_011856,
    [0x08C2F] = recomp_01185E,
    [0x08C31] = recomp_011862,
    [0x08C32] = recomp_011864,
    [0x08C42] = recomp_011884,
    [0x08C47] = recomp_01188E,
    [0x08C4B] = recomp_011896,
    [0x08C4D] = recomp_01189A,
    [0x08C4E] = recomp_01189C,
    [0x08C52] = recomp_0118A4,
    [0x08C59] = recomp_0118B2,
    [0x08C5F] = recomp_0118BE,
    [0x08C64] = recomp_0118C8,
    [0x08C68] = recomp_0118D0,
    [0x08C6A] = recomp_0118D4,
    [0x08C6B] = recomp_0118D6,
    [0x08C6C] = recomp_0118D8,
    [0x08C71] = recomp_0118E2,
    [0x08C75] = recomp_0118EA,
    [0x08C77] = recomp_0118EE,
    [0x08C78] = recomp_0118F0,
    [0x08C92] = recomp_011924,
    [0x08C9A] = recomp_011934,
    [0x08C9D] = recomp_01193A,
    [0x08CA3] = recomp_011946,
    [0x08CA9] = recomp_011952,
    [0x08CAA] = recomp_011954,
    [0x08CAE] = recomp_01195C,
    [0x08CB5] = recomp_01196A,
    [0x08CBA] = recomp_011974,
    [0x08CBF] = recomp_01197E,
    [0x08CC2] = recomp_011984,
    [0x08CCA] = recomp_011994,
    [0x08D07] = recomp_011A0E,
    [0x08D0E] = recomp_011A1C,
    [0x08D10] = recomp_011A20,
    [0x08D13] = recomp_011A26,
    [0x08D15] = recomp_011A2A,
    [0x08D1A] = recomp_011A34,
    [0x08D1C] = recomp_011A38,
    [0x08D1D] = recomp_011A3A,
    [0x08D21] = recomp_011A42,
    [0x08D23] = recomp_011A46,
    [0x08D25] = recomp_011A4A,
    [0x08D2C] = recomp_011A58,
    [0x08D30] = recomp_011A60,
    [0x08D32] = recomp_011A64,
    [0x08D33] = recomp_011A66,
    [0x08D56] = recomp_011AAC,
    [0x08D59] = recomp_011AB2,
    [0x08D71] = recomp_011AE2,
    [0x08D78] = recomp_011AF0,
    [0x08D7D] = recomp_011AFA,
    [0x08D80] = recomp_011B00,
    [0x08D83] = recomp_011B06,
    [0x08D86] = recomp_011B0C,
    [0x08D8D] = recomp_011B1A,
    [0x08D91] = recomp_011B22,
    [0x08D92] = recomp_011B24,
    [0x08D95] = recomp_011B2A,
    [0x08D9A] = recomp_011B34,
    [0x08D9C] = recomp_011B38,
    [0x08DA0] = recomp_011B40,
    [0x08DA3] = recomp_011B46,
    [0x08DA5] = recomp_011B4A,
    [0x08DAA] = recomp_011B54,
    [0x08DAF] = recomp_011B5E,
    [0x08DB1] = recomp_011B62,
    [0x08DB4] = recomp_011B68,
    [0x08DB9] = recomp_011B72,
    [0x08E4A] = recomp_011C94,
    [0x08E51] = recomp_011CA2,
    [0x08E53] = recomp_011CA6,
    [0x08E56] = recomp_011CAC,
    [0x08E58] = recomp_011CB0,
    [0x08E5A] = recomp_011CB4,
    [0x08E5B] = recomp_011CB6,
    [0x08E5F] = recomp_011CBE,
    [0x08E60] = recomp_011CC0,
    [0x08E61] = recomp_011CC2,
    [0x08E63] = recomp_011CC6,
    [0x08E6A] = recomp_011CD4,
    [0x08E6F] = recomp_011CDE,
    [0x08E96] = recomp_011D2C,
    [0x08E99] = recomp_011D32,
    [0x08E9D] = recomp_011D3A,
    [0x08EA0] = recomp_011D40,
    [0x08EA5] = recomp_011D4A,
    [0x08EA6] = recomp_011D4C,
    [0x08EB2] = recomp_011D64,
    [0x08F14] = recomp_011E28,
    [0x08F18] = recomp_011E30,
    [0x08F22] = recomp_011E44,
    [0x08F23] = recomp_011E46,
    [0x08F2B] = recomp_011E56,
    [0x08F2C] = recomp_011E58,
    [0x08F47] = recomp_011E8E,
    [0x08F4B] = recomp_011E96,
    [0x08F7A] = recomp_011EF4,
    [0x08F86] = recomp_011F0C,
    [0x08F87] = recomp_011F0E,
    [0x08FA0] = recomp_011F40,
    [0x08FA1] = recomp_011F42,
    [0x08FA7] = recomp_011F4E,
    [0x08FBF] = recomp_011F7E,
    [0x08FC3] = recomp_011F86,
    [0x08FC7] = recomp_011F8E,
    [0x08FCA] = recomp_011F94,
    [0x08FD6] = recomp_011FAC,
    [0x08FDA] = recomp_011FB4,
    [0x08FE0] = recomp_011FC0,
    [0x08FE1] = recomp_011FC2,
    [0x08FE4] = recomp_011FC8,
    [0x08FE7] = recomp_011FCE,
    [0x08FEA] = recomp_011FD4,
    [0x08FF1] = recomp_011FE2,
    [0x08FF3] = recomp_011FE6,
    [0x08FF4] = recomp_011FE8,
    [0x08FF5] = recomp_011FEA,
    [0x08FF8] = recomp_011FF0,
    [0x08FFF] = recomp_011FFE,
    [0x0900D] = recomp_01201A,
    [0x0900E] = recomp_01201C,
    [0x0900F] = recomp_01201E,
    [0x09011] = recomp_012022,
    [0x0901A] = recomp_012034,
    [0x09021] = recomp_012042,
    [0x09030] = recomp_012060,
    [0x09032] = recomp_012064,
    [0x09035] = recomp_01206A,
    [0x0903B] = recomp_012076,
    [0x09041] = recomp_012082,
    [0x09047] = recomp_01208E,
    [0x0904B] = recomp_012096,
    [0x0904F] = recomp_01209E,
    [0x09052] = recomp_0120A4,
    [0x0905E] = recomp_0120BC,
    [0x09062] = recomp_0120C4,
    [0x09068] = recomp_0120D0,
    [0x09069] = recomp_0120D2,
    [0x0906C] = recomp_0120D8,
    [0x0906F] = recomp_0120DE,
    [0x09072] = recomp_0120E4,
    [0x09079] = recomp_0120F2,
    [0x0907B] = recomp_0120F6,
    [0x0907C] = recomp_0120F8,
    [0x0907D] = recomp_0120FA,
    [0x09080] = recomp_012100,
    [0x09087] = recomp_01210E,
    [0x09095] = recomp_01212A,
    [0x09096] = recomp_01212C,
    [0x09097] = recomp_01212E,
    [0x09099] = recomp_012132,
    [0x090A2] = recomp_012144,
    [0x090A9] = recomp_012152,
    [0x090B9] = recomp_012172,
    [0x090BB] = recomp_012176,
    [0x090BE] = recomp_01217C,
    [0x090C1] = recomp_012182,
    [0x090C8] = recomp_012190,
    [0x090D3] = recomp_0121A6,
    [0x090D6] = recomp_0121AC,
    [0x090D7] = recomp_0121AE,
    [0x090D9] = recomp_0121B2,
    [0x090E1] = recomp_0121C2,
    [0x090E5] = recomp_0121CA,
    [0x090F5] = recomp_0121EA,
    [0x090FC] = recomp_0121F8,
    [0x090FF] = recomp_0121FE,
    [0x09109] = recomp_012212,
    [0x0910A] = recomp_012214,
    [0x0910B] = recomp_012216,
    [0x0910D] = recomp_01221A,
    [0x09116] = recomp_01222C,
    [0x09121] = recomp_012242,
    [0x09124] = recomp_012248,
    [0x09126] = recomp_01224C,
    [0x0912D] = recomp_01225A,
    [0x09132] = recomp_012264,
    [0x09136] = recomp_01226C,
    [0x0913E] = recomp_01227C,
    [0x09147] = recomp_01228E,
    [0x09163] = recomp_0122C6,
    [0x09173] = recomp_0122E6,
    [0x09179] = recomp_0122F2,
    [0x0917E] = recomp_0122FC,
    [0x0917F] = recomp_0122FE,
    [0x09186] = recomp_01230C,
    [0x091A8] = recomp_012350,
    [0x091A9] = recomp_012352,
    [0x091B1] = recomp_012362,
    [0x091BC] = recomp_012378,
    [0x091C2] = recomp_012384,
    [0x091C8] = recomp_012390,
    [0x091CF] = recomp_01239E,
    [0x091DE] = recomp_0123BC,
    [0x091E2] = recomp_0123C4,
    [0x091E7] = recomp_0123CE,
    [0x091E8] = recomp_0123D0,
    [0x091EB] = recomp_0123D6,
    [0x091EE] = recomp_0123DC,
    [0x091F4] = recomp_0123E8,
    [0x091F9] = recomp_0123F2,
    [0x091FA] = recomp_0123F4,
    [0x091FD] = recomp_0123FA,
    [0x09204] = recomp_012408,
    [0x09206] = recomp_01240C,
    [0x09207] = recomp_01240E,
    [0x09208] = recomp_012410,
    [0x0920B] = recomp_012416,
    [0x09212] = recomp_012424,
    [0x0921B] = recomp_012436,
    [0x0921E] = recomp_01243C,
    [0x0921F] = recomp_01243E,
    [0x09222] = recomp_012444,
    [0x09236] = recomp_01246C,
    [0x09238] = recomp_012470,
    [0x09248] = recomp_012490,
    [0x0924C] = recomp_012498,
    [0x09254] = recomp_0124A8,
    [0x09256] = recomp_0124AC,
    [0x0925A] = recomp_0124B4,
    [0x0925D] = recomp_0124BA,
    [0x09261] = recomp_0124C2,
    [0x09268] = recomp_0124D0,
    [0x0926B] = recomp_0124D6,
    [0x0926D] = recomp_0124DA,
    [0x0926E] = recomp_0124DC,
    [0x09271] = recomp_0124E2,
    [0x09272] = recomp_0124E4,
    [0x09274] = recomp_0124E8,
    [0x09278] = recomp_0124F0,
    [0x0927C] = recomp_0124F8,
    [0x0927F] = recomp_0124FE,
    [0x0928B] = recomp_012516,
    [0x0928C] = recomp_012518,
    [0x0928E] = recomp_01251C,
    [0x09293] = recomp_012526,
    [0x09295] = recomp_01252A,
    [0x09296] = recomp_01252C,
    [0x0929B] = recomp_012536,
    [0x092A4] = recomp_012548,
    [0x092B0] = recomp_012560,
    [0x092B9] = recomp_012572,
    [0x092BF] = recomp_01257E,
    [0x092CB] = recomp_012596,
    [0x092CC] = recomp_012598,
    [0x092CE] = recomp_01259C,
    [0x092E0] = recomp_0125C0,
    [0x092F1] = recomp_0125E2,
    [0x092F3] = recomp_0125E6,
    [0x092F9] = recomp_0125F2,
    [0x092FE] = recomp_0125FC,
    [0x09310] = recomp_012620,
    [0x0931D] = recomp_01263A,
    [0x09321] = recomp_012642,
    [0x09325] = recomp_01264A,
    [0x09328] = recomp_012650,
    [0x09335] = recomp_01266A,
    [0x09337] = recomp_01266E,
    [0x0933B] = recomp_012676,
    [0x09340] = recomp_012680,
    [0x09341] = recomp_012682,
    [0x09344] = recomp_012688,
    [0x09347] = recomp_01268E,
    [0x0934A] = recomp_012694,
    [0x09350] = recomp_0126A0,
    [0x09352] = recomp_0126A4,
    [0x09353] = recomp_0126A6,
    [0x09354] = recomp_0126A8,
    [0x09357] = recomp_0126AE,
    [0x0935D] = recomp_0126BA,
    [0x0935F] = recomp_0126BE,
    [0x09360] = recomp_0126C0,
    [0x09368] = recomp_0126D0,
    [0x0936D] = recomp_0126DA,
    [0x09370] = recomp_0126E0,
    [0x09376] = recomp_0126EC,
    [0x09378] = recomp_0126F0,
    [0x09379] = recomp_0126F2,
    [0x09380] = recomp_012700,
    [0x09383] = recomp_012706,
    [0x09385] = recomp_01270A,
    [0x09386] = recomp_01270C,
    [0x09389] = recomp_012712,
    [0x0938A] = recomp_012714,
    [0x0938C] = recomp_012718,
    [0x09390] = recomp_012720,
    [0x09394] = recomp_012728,
    [0x093A5] = recomp_01274A,
    [0x093A6] = recomp_01274C,
    [0x093A7] = recomp_01274E,
    [0x093AC] = recomp_012758,
    [0x093AE] = recomp_01275C,
    [0x093AF] = recomp_01275E,
    [0x093B5] = recomp_01276A,
    [0x093CE] = recomp_01279C,
    [0x093D0] = recomp_0127A0,
    [0x093DC] = recomp_0127B8,
    [0x093E1] = recomp_0127C2,
    [0x093E4] = recomp_0127C8,
    [0x093E9] = recomp_0127D2,
    [0x093EB] = recomp_0127D6,
    [0x093F1] = recomp_0127E2,
    [0x093F3] = recomp_0127E6,
    [0x093F5] = recomp_0127EA,
    [0x093FC] = recomp_0127F8,
    [0x09406] = recomp_01280C,
    [0x0940C] = recomp_012818,
    [0x09411] = recomp_012822,
    [0x0941D] = recomp_01283A,
    [0x09425] = recomp_01284A,
    [0x0942A] = recomp_012854,
    [0x0942D] = recomp_01285A,
    [0x0942E] = recomp_01285C,
    [0x09438] = recomp_012870,
    [0x0943D] = recomp_01287A,
    [0x09441] = recomp_012882,
    [0x09445] = recomp_01288A,
    [0x09449] = recomp_012892,
    [0x0944C] = recomp_012898,
    [0x09451] = recomp_0128A2,
    [0x09452] = recomp_0128A4,
    [0x09458] = recomp_0128B0,
    [0x0945B] = recomp_0128B6,
    [0x09461] = recomp_0128C2,
    [0x09462] = recomp_0128C4,
    [0x09464] = recomp_0128C8,
    [0x09497] = recomp_01292E,
    [0x09499] = recomp_012932,
    [0x0949F] = recomp_01293E,
    [0x094A0] = recomp_012940,
    [0x094A7] = recomp_01294E,
    [0x094A9] = recomp_012952,
    [0x094AF] = recomp_01295E,
    [0x094B1] = recomp_012962,
    [0x094B3] = recomp_012966,
    [0x094BD] = recomp_01297A,
    [0x094CD] = recomp_01299A,
    [0x094D4] = recomp_0129A8,
    [0x094DA] = recomp_0129B4,
    [0x094DC] = recomp_0129B8,
    [0x094E4] = recomp_0129C8,
    [0x094E5] = recomp_0129CA,
    [0x094E7] = recomp_0129CE,
    [0x094E9] = recomp_0129D2,
    [0x094FC] = recomp_0129F8,
    [0x09502] = recomp_012A04,
    [0x09506] = recomp_012A0C,
    [0x0950E] = recomp_012A1C,
    [0x0951E] = recomp_012A3C,
    [0x09522] = recomp_012A44,
    [0x09523] = recomp_012A46,
    [0x09527] = recomp_012A4E,
    [0x09528] = recomp_012A50,
    [0x0952C] = recomp_012A58,
    [0x09530] = recomp_012A60,
    [0x09531] = recomp_012A62,
    [0x09533] = recomp_012A66,
    [0x09535] = recomp_012A6A,
    [0x09537] = recomp_012A6E,
    [0x09538] = recomp_012A70,
    [0x0953D] = recomp_012A7A,
    [0x09543] = recomp_012A86,
    [0x09546] = recomp_012A8C,
    [0x09549] = recomp_012A92,
    [0x0954E] = recomp_012A9C,
    [0x09557] = recomp_012AAE,
    [0x09561] = recomp_012AC2,
    [0x09562] = recomp_012AC4,
    [0x09567] = recomp_012ACE,
    [0x0956A] = recomp_012AD4,
    [0x09570] = recomp_012AE0,
    [0x09573] = recomp_012AE6,
    [0x09578] = recomp_012AF0,
    [0x0957D] = recomp_012AFA,
    [0x09586] = recomp_012B0C,
    [0x09587] = recomp_012B0E,
    [0x0958C] = recomp_012B18,
    [0x09592] = recomp_012B24,
    [0x09594] = recomp_012B28,
    [0x09597] = recomp_012B2E,
    [0x0959C] = recomp_012B38,
    [0x095A3] = recomp_012B46,
    [0x095A4] = recomp_012B48,
    [0x095AC] = recomp_012B58,
    [0x095B2] = recomp_012B64,
    [0x095B4] = recomp_012B68,
    [0x095B7] = recomp_012B6E,
    [0x095BC] = recomp_012B78,
    [0x095C3] = recomp_012B86,
    [0x095C4] = recomp_012B88,
    [0x095CC] = recomp_012B98,
    [0x095CF] = recomp_012B9E,
    [0x095D3] = recomp_012BA6,
    [0x095D7] = recomp_012BAE,
    [0x095DB] = recomp_012BB6,
    [0x095DF] = recomp_012BBE,
    [0x095E3] = recomp_012BC6,
    [0x095E7] = recomp_012BCE,
    [0x095EB] = recomp_012BD6,
    [0x095EF] = recomp_012BDE,
    [0x095F3] = recomp_012BE6,
    [0x095F7] = recomp_012BEE,
    [0x095FB] = recomp_012BF6,
    [0x095FE] = recomp_012BFC,
    [0x09651] = recomp_012CA2,
    [0x09659] = recomp_012CB2,
    [0x09666] = recomp_012CCC,
    [0x0966F] = recomp_012CDE,
    [0x09674] = recomp_012CE8,
    [0x09677] = recomp_012CEE,
    [0x09679] = recomp_012CF2,
    [0x0967C] = recomp_012CF8,
    [0x0967D] = recomp_012CFA,
    [0x0967E] = recomp_012CFC,
    [0x09685] = recomp_012D0A,
    [0x09686] = recomp_012D0C,
    [0x09687] = recomp_012D0E,
    [0x0968A] = recomp_012D14,
    [0x0968F] = recomp_012D1E,
    [0x09692] = recomp_012D24,
    [0x09693] = recomp_012D26,
    [0x09696] = recomp_012D2C,
    [0x09698] = recomp_012D30,
    [0x0969C] = recomp_012D38,
    [0x096A2] = recomp_012D44,
    [0x096A5] = recomp_012D4A,
    [0x096A9] = recomp_012D52,
    [0x096AA] = recomp_012D54,
    [0x096AC] = recomp_012D58,
    [0x096C5] = recomp_012D8A,
    [0x096F5] = recomp_012DEA,
    [0x096FB] = recomp_012DF6,
    [0x09704] = recomp_012E08,
    [0x09705] = recomp_012E0A,
    [0x09733] = recomp_012E66,
    [0x09737] = recomp_012E6E,
    [0x0973C] = recomp_012E78,
    [0x09740] = recomp_012E80,
    [0x09741] = recomp_012E82,
    [0x0975B] = recomp_012EB6,
    [0x097AB] = recomp_012F56,
    [0x097B1] = recomp_012F62,
    [0x097C3] = recomp_012F86,
    [0x097D7] = recomp_012FAE,
    [0x097DA] = recomp_012FB4,
    [0x097ED] = recomp_012FDA,
    [0x097F9] = recomp_012FF2,
    [0x097FC] = recomp_012FF8,
    [0x0981C] = recomp_013038,
    [0x09822] = recomp_013044,
    [0x09825] = recomp_01304A,
    [0x09831] = recomp_013062,
    [0x09851] = recomp_0130A2,
    [0x09857] = recomp_0130AE,
    [0x0985A] = recomp_0130B4,
    [0x09886] = recomp_01310C,
    [0x0988D] = recomp_01311A,
    [0x098B0] = recomp_013160,
    [0x098B9] = recomp_013172,
    [0x098BE] = recomp_01317C,
    [0x098C1] = recomp_013182,
    [0x098C2] = recomp_013184,
    [0x098C5] = recomp_01318A,
    [0x098C6] = recomp_01318C,
    [0x098E7] = recomp_0131CE,
    [0x098EA] = recomp_0131D4,
    [0x098FF] = recomp_0131FE,
    [0x09A52] = recomp_0134A4,
    [0x09A58] = recomp_0134B0,
    [0x09A5B] = recomp_0134B6,
    [0x09A60] = recomp_0134C0,
    [0x09A63] = recomp_0134C6,
    [0x09A68] = recomp_0134D0,
    [0x09A6D] = recomp_0134DA,
    [0x09A76] = recomp_0134EC,
    [0x09A82] = recomp_013504,
    [0x09A85] = recomp_01350A,
    [0x09A8B] = recomp_013516,
    [0x09A8E] = recomp_01351C,
    [0x09A8F] = recomp_01351E,
    [0x09A93] = recomp_013526,
    [0x09A95] = recomp_01352A,
    [0x09A99] = recomp_013532,
    [0x09A9A] = recomp_013534,
    [0x09AA9] = recomp_013552,
    [0x09AAD] = recomp_01355A,
    [0x09AB3] = recomp_013566,
    [0x09AE3] = recomp_0135C6,
    [0x09AEA] = recomp_0135D4,
    [0x09AF3] = recomp_0135E6,
    [0x09AF7] = recomp_0135EE,
    [0x09AF8] = recomp_0135F0,
    [0x09B09] = recomp_013612,
    [0x09B19] = recomp_013632,
    [0x09B1D] = recomp_01363A,
    [0x09B47] = recomp_01368E,
    [0x09B4D] = recomp_01369A,
    [0x09B50] = recomp_0136A0,
    [0x09B59] = recomp_0136B2,
    [0x09B5D] = recomp_0136BA,
    [0x09B8D] = recomp_01371A,
    [0x09B94] = recomp_013728,
    [0x09B9D] = recomp_01373A,
    [0x09BA1] = recomp_013742,
    [0x09BE8] = recomp_0137D0,
    [0x09BEC] = recomp_0137D8,
    [0x09BEE] = recomp_0137DC,
    [0x09BEF] = recomp_0137DE,
    [0x09BF5] = recomp_0137EA,
    [0x09C1B] = recomp_013836,
    [0x09C27] = recomp_01384E,
    [0x09C29] = recomp_013852,
    [0x09C2E] = recomp_01385C,
    [0x09C74] = recomp_0138E8,
    [0x09CCD] = recomp_01399A,
    [0x09D5B] = recomp_013AB6,
    [0x09DC2] = recomp_013B84,
    [0x09DC4] = recomp_013B88,
    [0x09DD5] = recomp_013BAA,
    [0x09DD6] = recomp_013BAC,
    [0x09DD8] = recomp_013BB0,
    [0x0A2A1] = recomp_014542,
    [0x0A2B0] = recomp_014560,
    [0x0A2BF] = recomp_01457E,
    [0x0A2CE] = recomp_01459C,
    [0x0A2DD] = recomp_0145BA,
    [0x0A2EC] = recomp_0145D8,
    [0x0A2FB] = recomp_0145F6,
    [0x0A30A] = recomp_014614,
    [0x0A319] = recomp_014632,
    [0x0A328] = recomp_014650,
    [0x0A337] = recomp_01466E,
    [0x0A346] = recomp_01468C,
    [0x0A35B] = recomp_0146B6,
    [0x0A35D] = recomp_0146BA,
    [0x0A368] = recomp_0146D0,
    [0x0A36E] = recomp_0146DC,
    [0x0A37A] = recomp_0146F4,
    [0x0A397] = recomp_01472E,
    [0x0A39D] = recomp_01473A,
    [0x0A3A3] = recomp_014746,
    [0x0A3A9] = recomp_014752,
    [0x0A3B4] = recomp_014768,
    [0x0A3BF] = recomp_01477E,
    [0x0A3D4] = recomp_0147A8,
    [0x0A3EF] = recomp_0147DE,
    [0x0A3FA] = recomp_0147F4,
    [0x0A409] = recomp_014812,
    [0x0A418] = recomp_014830,
    [0x0A427] = recomp_01484E,
    [0x0A436] = recomp_01486C,
    [0x0A445] = recomp_01488A,
    [0x0A454] = recomp_0148A8,
    [0x0A473] = recomp_0148E6,
    [0x0A4BA] = recomp_014974,
    [0x0A4C9] = recomp_014992,
    [0x0A4D8] = recomp_0149B0,
    [0x0A4E7] = recomp_0149CE,
    [0x0A4F6] = recomp_0149EC,
    [0x0A505] = recomp_014A0A,
    [0x0A514] = recomp_014A28,
    [0x0A523] = recomp_014A46,
    [0x0A532] = recomp_014A64,
    [0x0A541] = recomp_014A82,
    [0x0A550] = recomp_014AA0,
    [0x0A565] = recomp_014ACA,
    [0x0A567] = recomp_014ACE,
    [0x0A572] = recomp_014AE4,
    [0x0A578] = recomp_014AF0,
    [0x0A584] = recomp_014B08,
    [0x0A5A1] = recomp_014B42,
    [0x0A5A7] = recomp_014B4E,
    [0x0A5AD] = recomp_014B5A,
    [0x0A5B3] = recomp_014B66,
    [0x0A5BE] = recomp_014B7C,
    [0x0A5C9] = recomp_014B92,
    [0x0A5DE] = recomp_014BBC,
    [0x0A5F9] = recomp_014BF2,
    [0x0A604] = recomp_014C08,
    [0x0A613] = recomp_014C26,
    [0x0A622] = recomp_014C44,
    [0x0A631] = recomp_014C62,
    [0x0A640] = recomp_014C80,
    [0x0A64F] = recomp_014C9E,
    [0x0A65E] = recomp_014CBC,
    [0x0A67D] = recomp_014CFA,
    [0x0A6C0] = recomp_014D80,
    [0x0A6CB] = recomp_014D96,
    [0x0A6D6] = recomp_014DAC,
    [0x0A6E1] = recomp_014DC2,
    [0x0A6EC] = recomp_014DD8,
    [0x0A6F7] = recomp_014DEE,
    [0x0A702] = recomp_014E04,
    [0x0A70D] = recomp_014E1A,
    [0x0A718] = recomp_014E30,
    [0x0A723] = recomp_014E46,
    [0x0A72E] = recomp_014E5C,
    [0x0A73F] = recomp_014E7E,
    [0x0A743] = recomp_014E86,
    [0x0A74A] = recomp_014E94,
    [0x0A74E] = recomp_014E9C,
    [0x0A771] = recomp_014EE2,
    [0x0A777] = recomp_014EEE,
    [0x0A77D] = recomp_014EFA,
    [0x0A783] = recomp_014F06,
    [0x0A78A] = recomp_014F14,
    [0x0A791] = recomp_014F22,
    [0x0A7A2] = recomp_014F44,
    [0x0A7BD] = recomp_014F7A,
    [0x0A7D1] = recomp_014FA2,
    [0x0A7DE] = recomp_014FBC,
    [0x0A7E7] = recomp_014FCE,
    [0x0A7F2] = recomp_014FE4,
    [0x0A7FD] = recomp_014FFA,
    [0x0A808] = recomp_015010,
    [0x0A813] = recomp_015026,
    [0x0A82E] = recomp_01505C,
    [0x0A837] = recomp_01506E,
    [0x0A840] = recomp_015080,
    [0x0A849] = recomp_015092,
    [0x0A852] = recomp_0150A4,
    [0x0A85B] = recomp_0150B6,
    [0x0A864] = recomp_0150C8,
    [0x0A86D] = recomp_0150DA,
    [0x0A876] = recomp_0150EC,
    [0x0A87F] = recomp_0150FE,
    [0x0A888] = recomp_015110,
    [0x0A891] = recomp_015122,
    [0x0A89A] = recomp_015134,
    [0x0A8A3] = recomp_015146,
    [0x0A8AD] = recomp_01515A,
    [0x0A8B7] = recomp_01516E,
    [0x0A8C1] = recomp_015182,
    [0x0A8CB] = recomp_015196,
    [0x0A8D5] = recomp_0151AA,
    [0x0A8DF] = recomp_0151BE,
    [0x0A8E9] = recomp_0151D2,
    [0x0A8F3] = recomp_0151E6,
    [0x0A8FD] = recomp_0151FA,
    [0x0A907] = recomp_01520E,
    [0x0A911] = recomp_015222,
    [0x0A91B] = recomp_015236,
    [0x0A952] = recomp_0152A4,
    [0x0A957] = recomp_0152AE,
    [0x0A966] = recomp_0152CC,
    [0x0A975] = recomp_0152EA,
    [0x0A984] = recomp_015308,
    [0x0A993] = recomp_015326,
    [0x0A9A2] = recomp_015344,
    [0x0A9B1] = recomp_015362,
    [0x0A9C0] = recomp_015380,
    [0x0A9CF] = recomp_01539E,
    [0x0A9DE] = recomp_0153BC,
    [0x0A9ED] = recomp_0153DA,
    [0x0A9FC] = recomp_0153F8,
    [0x0AA11] = recomp_015422,
    [0x0AA13] = recomp_015426,
    [0x0AA1E] = recomp_01543C,
    [0x0AA22] = recomp_015444,
    [0x0AA2E] = recomp_01545C,
    [0x0AA47] = recomp_01548E,
    [0x0AA65] = recomp_0154CA,
    [0x0AA70] = recomp_0154E0,
    [0x0AA85] = recomp_01550A,
    [0x0AAA0] = recomp_015540,
    [0x0AAAB] = recomp_015556,
    [0x0AABA] = recomp_015574,
    [0x0AAC9] = recomp_015592,
    [0x0AAD8] = recomp_0155B0,
    [0x0AAE7] = recomp_0155CE,
    [0x0AAF6] = recomp_0155EC,
    [0x0AB05] = recomp_01560A,
    [0x0AB24] = recomp_015648,
    [0x0AB77] = recomp_0156EE,
    [0x0ABB4] = recomp_015768,
    [0x0ABB5] = recomp_01576A,
    [0x0ABC3] = recomp_015786,
    [0x0ABC4] = recomp_015788,
    [0x0ABEC] = recomp_0157D8,
    [0x0ABF3] = recomp_0157E6,
    [0x0ABFB] = recomp_0157F6,
    [0x0ABFF] = recomp_0157FE,
    [0x0AC02] = recomp_015804,
    [0x0AC04] = recomp_015808,
    [0x0AC11] = recomp_015822,
    [0x0AC13] = recomp_015826,
    [0x0AC1D] = recomp_01583A,
    [0x0AC27] = recomp_01584E,
    [0x0AC2C] = recomp_015858,
    [0x0AC2F] = recomp_01585E,
    [0x0AC36] = recomp_01586C,
    [0x0AC38] = recomp_015870,
    [0x0AC3C] = recomp_015878,
    [0x0AC40] = recomp_015880,
    [0x0AC44] = recomp_015888,
    [0x0AC48] = recomp_015890,
    [0x0AC4C] = recomp_015898,
    [0x0AC4E] = recomp_01589C,
    [0x0AC52] = recomp_0158A4,
    [0x0AC53] = recomp_0158A6,
    [0x0AC58] = recomp_0158B0,
    [0x0AC61] = recomp_0158C2,
    [0x0AC63] = recomp_0158C6,
    [0x0AC68] = recomp_0158D0,
    [0x0AC6B] = recomp_0158D6,
    [0x0AC75] = recomp_0158EA,
    [0x0AC77] = recomp_0158EE,
    [0x0AC7B] = recomp_0158F6,
    [0x0AC7C] = recomp_0158F8,
    [0x0AC84] = recomp_015908,
    [0x0AC89] = recomp_015912,
    [0x0AC8C] = recomp_015918,
    [0x0AC8E] = recomp_01591C,
    [0x0AC93] = recomp_015926,
    [0x0AC94] = recomp_015928,
    [0x0AC96] = recomp_01592C,
    [0x0AC98] = recomp_015930,
    [0x0AC9B] = recomp_015936,
    [0x0ACA5] = recomp_01594A,
    [0x0ACBC] = recomp_015978,
    [0x0ACBF] = recomp_01597E,
    [0x0ACC0] = recomp_015980,
    [0x0ACC5] = recomp_01598A,
    [0x0ACC6] = recomp_01598C,
    [0x0ACCA] = recomp_015994,
    [0x0ACCD] = recomp_01599A,
    [0x0ACD2] = recomp_0159A4,
    [0x0ACDF] = recomp_0159BE,
    [0x0ACE0] = recomp_0159C0,
    [0x0ACEA] = recomp_0159D4,
    [0x0ACEF] = recomp_0159DE,
    [0x0ACF1] = recomp_0159E2,
    [0x0AD04] = recomp_015A08,
    [0x0AD05] = recomp_015A0A,
    [0x0AD1B] = recomp_015A36,
    [0x0AD2E] = recomp_015A5C,
    [0x0AD30] = recomp_015A60,
    [0x0AD32] = recomp_015A64,
    [0x0AD39] = recomp_015A72,
    [0x0AD3D] = recomp_015A7A,
    [0x0AD41] = recomp_015A82,
    [0x0AD42] = recomp_015A84,
    [0x0AD47] = recomp_015A8E,
    [0x0AD4A] = recomp_015A94,
    [0x0AD57] = recomp_015AAE,
    [0x0AD59] = recomp_015AB2,
    [0x0AD5B] = recomp_015AB6,
    [0x0AD60] = recomp_015AC0,
    [0x0AD79] = recomp_015AF2,
    [0x0AD7E] = recomp_015AFC,
    [0x0AD81] = recomp_015B02,
    [0x0AD86] = recomp_015B0C,
    [0x0AD89] = recomp_015B12,
    [0x0AD90] = recomp_015B20,
    [0x0AD91] = recomp_015B22,
    [0x0AD93] = recomp_015B26,
    [0x0AD94] = recomp_015B28,
    [0x0AD9C] = recomp_015B38,
    [0x0ADA0] = recomp_015B40,
    [0x0ADA2] = recomp_015B44,
    [0x0ADA6] = recomp_015B4C,
    [0x0ADAA] = recomp_015B54,
    [0x0ADAE] = recomp_015B5C,
    [0x0ADB1] = recomp_015B62,
    [0x0ADB5] = recomp_015B6A,
    [0x0ADB9] = recomp_015B72,
    [0x0ADBD] = recomp_015B7A,
    [0x0ADC1] = recomp_015B82,
    [0x0ADC5] = recomp_015B8A,
    [0x0ADC9] = recomp_015B92,
    [0x0ADD1] = recomp_015BA2,
    [0x0ADD2] = recomp_015BA4,
    [0x0ADDE] = recomp_015BBC,
    [0x0ADE6] = recomp_015BCC,
    [0x0ADEF] = recomp_015BDE,
    [0x0ADF2] = recomp_015BE4,
    [0x0ADF3] = recomp_015BE6,
    [0x0ADF8] = recomp_015BF0,
    [0x0ADF9] = recomp_015BF2,
    [0x0AE11] = recomp_015C22,
    [0x0AE12] = recomp_015C24,
    [0x0AE18] = recomp_015C30,
    [0x0AE19] = recomp_015C32,
    [0x0AE28] = recomp_015C50,
    [0x0AE2C] = recomp_015C58,
    [0x0AE2F] = recomp_015C5E,
    [0x0AE32] = recomp_015C64,
    [0x0AE37] = recomp_015C6E,
    [0x0AE3F] = recomp_015C7E,
    [0x0AE42] = recomp_015C84,
    [0x0AE45] = recomp_015C8A,
    [0x0AE5C] = recomp_015CB8,
    [0x0AE63] = recomp_015CC6,
    [0x0AE66] = recomp_015CCC,
    [0x0AE69] = recomp_015CD2,
    [0x0AE6C] = recomp_015CD8,
    [0x0AE7F] = recomp_015CFE,
    [0x0AEB8] = recomp_015D70,
    [0x0AEC1] = recomp_015D82,
    [0x0AEC3] = recomp_015D86,
    [0x0AECF] = recomp_015D9E,
    [0x0AED1] = recomp_015DA2,
    [0x0AEDB] = recomp_015DB6,
    [0x0AEDE] = recomp_015DBC,
    [0x0AEED] = recomp_015DDA,
    [0x0AEF0] = recomp_015DE0,
    [0x0AEF3] = recomp_015DE6,
    [0x0AEF8] = recomp_015DF0,
    [0x0AEFB] = recomp_015DF6,
    [0x0AF08] = recomp_015E10,
    [0x0AF0C] = recomp_015E18,
    [0x0AF0E] = recomp_015E1C,
    [0x0AF11] = recomp_015E22,
    [0x0AF14] = recomp_015E28,
    [0x0AF17] = recomp_015E2E,
    [0x0AF18] = recomp_015E30,
    [0x0AF1F] = recomp_015E3E,
    [0x0AF22] = recomp_015E44,
    [0x0AF2D] = recomp_015E5A,
    [0x0AF31] = recomp_015E62,
    [0x0AF33] = recomp_015E66,
    [0x0AF37] = recomp_015E6E,
    [0x0AF38] = recomp_015E70,
    [0x0AF3B] = recomp_015E76,
    [0x0AF41] = recomp_015E82,
    [0x0AF45] = recomp_015E8A,
    [0x0AF49] = recomp_015E92,
    [0x0AF4D] = recomp_015E9A,
    [0x0AF51] = recomp_015EA2,
    [0x0AF55] = recomp_015EAA,
    [0x0AF58] = recomp_015EB0,
    [0x0AF5B] = recomp_015EB6,
    [0x0AF5D] = recomp_015EBA,
    [0x0AF60] = recomp_015EC0,
    [0x0AF63] = recomp_015EC6,
    [0x0AF66] = recomp_015ECC,
    [0x0AF67] = recomp_015ECE,
    [0x0AF70] = recomp_015EE0,
    [0x0AF75] = recomp_015EEA,
    [0x0AF7A] = recomp_015EF4,
    [0x0AF7F] = recomp_015EFE,
    [0x0AF82] = recomp_015F04,
    [0x0AF87] = recomp_015F0E,
    [0x0AF89] = recomp_015F12,
    [0x0AF8A] = recomp_015F14,
    [0x0AF8C] = recomp_015F18,
    [0x0AF8D] = recomp_015F1A,
    [0x0AF94] = recomp_015F28,
    [0x0AF95] = recomp_015F2A,
    [0x0AF98] = recomp_015F30,
    [0x0AF9C] = recomp_015F38,
    [0x0AFA0] = recomp_015F40,
    [0x0AFA4] = recomp_015F48,
    [0x0AFA8] = recomp_015F50,
    [0x0AFAB] = recomp_015F56,
    [0x0AFAE] = recomp_015F5C,
    [0x0AFB1] = recomp_015F62,
    [0x0AFC6] = recomp_015F8C,
    [0x0AFCA] = recomp_015F94,
    [0x0AFCC] = recomp_015F98,
    [0x0AFD4] = recomp_015FA8,
    [0x0AFD9] = recomp_015FB2,
    [0x0AFDD] = recomp_015FBA,
    [0x0AFE1] = recomp_015FC2,
    [0x0AFE4] = recomp_015FC8,
    [0x0AFE6] = recomp_015FCC,
    [0x0AFE7] = recomp_015FCE,
    [0x0AFEA] = recomp_015FD4,
    [0x0AFF2] = recomp_015FE4,
    [0x0AFF3] = recomp_015FE6,
    [0x0AFFA] = recomp_015FF4,
    [0x0B000] = recomp_016000,
    [0x0B002] = recomp_016004,
    [0x0B004] = recomp_016008,
    [0x0B005] = recomp_01600A,
    [0x0B008] = recomp_016010,
    [0x0B009] = recomp_016012,
    [0x0B00E] = recomp_01601C,
    [0x0B018] = recomp_016030,
    [0x0B01B] = recomp_016036,
    [0x0B01E] = recomp_01603C,
    [0x0B031] = recomp_016062,
    [0x0B03E] = recomp_01607C,
    [0x0B040] = recomp_016080,
    [0x0B041] = recomp_016082,
    [0x0B044] = recomp_016088,
    [0x0B047] = recomp_01608E,
    [0x0B04B] = recomp_016096,
    [0x0B04F] = recomp_01609E,
    [0x0B053] = recomp_0160A6,
    [0x0B056] = recomp_0160AC,
    [0x0B05E] = recomp_0160BC,
    [0x0B062] = recomp_0160C4,
    [0x0B065] = recomp_0160CA,
    [0x0B06D] = recomp_0160DA,
    [0x0B072] = recomp_0160E4,
    [0x0B075] = recomp_0160EA,
    [0x0B078] = recomp_0160F0,
    [0x0B07B] = recomp_0160F6,
    [0x0B07D] = recomp_0160FA,
    [0x0B07E] = recomp_0160FC,
    [0x0B085] = recomp_01610A,
    [0x0B08B] = recomp_016116,
    [0x0B08E] = recomp_01611C,
    [0x0B091] = recomp_016122,
    [0x0B093] = recomp_016126,
    [0x0B099] = recomp_016132,
    [0x0B09A] = recomp_016134,
    [0x0B09F] = recomp_01613E,
    [0x0B0A8] = recomp_016150,
    [0x0B0AE] = recomp_01615C,
    [0x0B0B0] = recomp_016160,
    [0x0B0B2] = recomp_016164,
    [0x0B0B3] = recomp_016166,
    [0x0B0C0] = recomp_016180,
    [0x0B0C6] = recomp_01618C,
    [0x0B0CA] = recomp_016194,
    [0x0B0D2] = recomp_0161A4,
    [0x0B0D9] = recomp_0161B2,
    [0x0B0DE] = recomp_0161BC,
    [0x0B0E1] = recomp_0161C2,
    [0x0B0E9] = recomp_0161D2,
    [0x0B0EC] = recomp_0161D8,
    [0x0B0F2] = recomp_0161E4,
    [0x0B0F5] = recomp_0161EA,
    [0x0B0FE] = recomp_0161FC,
    [0x0B0FF] = recomp_0161FE,
    [0x0B105] = recomp_01620A,
    [0x0B108] = recomp_016210,
    [0x0B10F] = recomp_01621E,
    [0x0B115] = recomp_01622A,
    [0x0B116] = recomp_01622C,
    [0x0B119] = recomp_016232,
    [0x0B11E] = recomp_01623C,
    [0x0B11F] = recomp_01623E,
    [0x0B120] = recomp_016240,
    [0x0B122] = recomp_016244,
    [0x0B125] = recomp_01624A,
    [0x0B128] = recomp_016250,
    [0x0B129] = recomp_016252,
    [0x0B12B] = recomp_016256,
    [0x0B12D] = recomp_01625A,
    [0x0B132] = recomp_016264,
    [0x0B137] = recomp_01626E,
    [0x0B13C] = recomp_016278,
    [0x0B141] = recomp_016282,
    [0x0B143] = recomp_016286,
    [0x0B145] = recomp_01628A,
    [0x0B2DB] = recomp_0165B6,
    [0x0B2E0] = recomp_0165C0,
    [0x0B30C] = recomp_016618,
    [0x0B316] = recomp_01662C,
    [0x0B341] = recomp_016682,
    [0x0B34C] = recomp_016698,
    [0x0B357] = recomp_0166AE,
    [0x0B372] = recomp_0166E4,
    [0x0B379] = recomp_0166F2,
    [0x0B37E] = recomp_0166FC,
    [0x0B389] = recomp_016712,
    [0x0B38D] = recomp_01671A,
    [0x0B390] = recomp_016720,
    [0x0B39B] = recomp_016736,
    [0x0B3CC] = recomp_016798,
    [0x0B3D1] = recomp_0167A2,
    [0x0B3ED] = recomp_0167DA,
    [0x0B3F1] = recomp_0167E2,
    [0x0B3F2] = recomp_0167E4,
    [0x0B3F6] = recomp_0167EC,
    [0x0B3F7] = recomp_0167EE,
    [0x0B3F8] = recomp_0167F0,
    [0x0B3F9] = recomp_0167F2,
    [0x0B405] = recomp_01680A,
    [0x0B40A] = recomp_016814,
    [0x0B417] = recomp_01682E,
    [0x0B423] = recomp_016846,
    [0x0B427] = recomp_01684E,
    [0x0B434] = recomp_016868,
    [0x0B438] = recomp_016870,
    [0x0B594] = recomp_016B28,
    [0x0B597] = recomp_016B2E,
    [0x0B59A] = recomp_016B34,
    [0x0B5B9] = recomp_016B72,
    [0x0B5BF] = recomp_016B7E,
    [0x0B5C4] = recomp_016B88,
    [0x0B5C7] = recomp_016B8E,
    [0x0B5CA] = recomp_016B94,
    [0x0B5D0] = recomp_016BA0,
    [0x0B5D4] = recomp_016BA8,
    [0x0B5D7] = recomp_016BAE,
    [0x0B5DF] = recomp_016BBE,
    [0x0B5E0] = recomp_016BC0,
    [0x0B5EC] = recomp_016BD8,
    [0x0B5F1] = recomp_016BE2,
    [0x0B5FA] = recomp_016BF4,
    [0x0B5FE] = recomp_016BFC,
    [0x0B615] = recomp_016C2A,
    [0x0B619] = recomp_016C32,
    [0x0B622] = recomp_016C44,
    [0x0B623] = recomp_016C46,
    [0x0B625] = recomp_016C4A,
    [0x0B626] = recomp_016C4C,
    [0x0B62D] = recomp_016C5A,
    [0x0B637] = recomp_016C6E,
    [0x0B658] = recomp_016CB0,
    [0x0B65E] = recomp_016CBC,
    [0x0B663] = recomp_016CC6,
    [0x0B666] = recomp_016CCC,
    [0x0B669] = recomp_016CD2,
    [0x0B66F] = recomp_016CDE,
    [0x0B673] = recomp_016CE6,
    [0x0B676] = recomp_016CEC,
    [0x0B679] = recomp_016CF2,
    [0x0B67A] = recomp_016CF4,
    [0x0B686] = recomp_016D0C,
    [0x0B68B] = recomp_016D16,
    [0x0B68E] = recomp_016D1C,
    [0x0B68F] = recomp_016D1E,
    [0x0B6B7] = recomp_016D6E,
    [0x0B6D6] = recomp_016DAC,
    [0x0B6DD] = recomp_016DBA,
    [0x0B6E1] = recomp_016DC2,
    [0x0B6E4] = recomp_016DC8,
    [0x0B6E6] = recomp_016DCC,
    [0x0B6EA] = recomp_016DD4,
    [0x0B6EE] = recomp_016DDC,
    [0x0B6F4] = recomp_016DE8,
    [0x0B70C] = recomp_016E18,
    [0x0B71E] = recomp_016E3C,
    [0x0B72A] = recomp_016E54,
    [0x0B72E] = recomp_016E5C,
    [0x0B732] = recomp_016E64,
    [0x0B733] = recomp_016E66,
    [0x0B735] = recomp_016E6A,
    [0x0B738] = recomp_016E70,
    [0x0B73A] = recomp_016E74,
    [0x0B73B] = recomp_016E76,
    [0x0B73D] = recomp_016E7A,
    [0x0B742] = recomp_016E84,
    [0x0B744] = recomp_016E88,
    [0x0B74D] = recomp_016E9A,
    [0x0B752] = recomp_016EA4,
    [0x0B754] = recomp_016EA8,
    [0x0B75B] = recomp_016EB6,
    [0x0B761] = recomp_016EC2,
    [0x0B764] = recomp_016EC8,
    [0x0B769] = recomp_016ED2,
    [0x0B76B] = recomp_016ED6,
    [0x0B76C] = recomp_016ED8,
    [0x0B773] = recomp_016EE6,
    [0x0B776] = recomp_016EEC,
    [0x0B778] = recomp_016EF0,
    [0x0B779] = recomp_016EF2,
    [0x0B781] = recomp_016F02,
    [0x0B784] = recomp_016F08,
    [0x0B7A4] = recomp_016F48,
    [0x0B7A7] = recomp_016F4E,
    [0x0B7B7] = recomp_016F6E,
    [0x0B7BC] = recomp_016F78,
    [0x0B7BF] = recomp_016F7E,
    [0x0B7CC] = recomp_016F98,
    [0x0B7CD] = recomp_016F9A,
    [0x0B7D0] = recomp_016FA0,
    [0x0B7D3] = recomp_016FA6,
    [0x0B7D8] = recomp_016FB0,
    [0x0B7D9] = recomp_016FB2,
    [0x0B803] = recomp_017006,
    [0x0B805] = recomp_01700A,
    [0x0B80D] = recomp_01701A,
    [0x0B810] = recomp_017020,
    [0x0B811] = recomp_017022,
    [0x0B814] = recomp_017028,
    [0x0B81B] = recomp_017036,
    [0x0B820] = recomp_017040,
    [0x0B824] = recomp_017048,
    [0x0B825] = recomp_01704A,
    [0x0B82E] = recomp_01705C,
    [0x0B831] = recomp_017062,
    [0x0B832] = recomp_017064,
    [0x0B84B] = recomp_017096,
    [0x0B84D] = recomp_01709A,
    [0x0B850] = recomp_0170A0,
    [0x0B85A] = recomp_0170B4,
    [0x0B85B] = recomp_0170B6,
    [0x0B85F] = recomp_0170BE,
    [0x0B862] = recomp_0170C4,
    [0x0B86C] = recomp_0170D8,
    [0x0B86F] = recomp_0170DE,
    [0x0B876] = recomp_0170EC,
    [0x0B87D] = recomp_0170FA,
    [0x0B892] = recomp_017124,
    [0x0B898] = recomp_017130,
    [0x0B8AB] = recomp_017156,
    [0x0B8B2] = recomp_017164,
    [0x0B8B6] = recomp_01716C,
    [0x0B8BD] = recomp_01717A,
    [0x0B8D1] = recomp_0171A2,
    [0x0B8D4] = recomp_0171A8,
    [0x0B8D7] = recomp_0171AE,
    [0x0B8DA] = recomp_0171B4,
    [0x0B8E5] = recomp_0171CA,
    [0x0B8EF] = recomp_0171DE,
    [0x0B8F0] = recomp_0171E0,
    [0x0B8F5] = recomp_0171EA,
    [0x0B8F6] = recomp_0171EC,
    [0x0B901] = recomp_017202,
    [0x0B906] = recomp_01720C,
    [0x0B907] = recomp_01720E,
    [0x0B90C] = recomp_017218,
    [0x0B910] = recomp_017220,
    [0x0B911] = recomp_017222,
    [0x0B919] = recomp_017232,
    [0x0B922] = recomp_017244,
    [0x0B92B] = recomp_017256,
    [0x0B92F] = recomp_01725E,
    [0x0B930] = recomp_017260,
    [0x0B933] = recomp_017266,
    [0x0B93A] = recomp_017274,
    [0x0B93C] = recomp_017278,
    [0x0B948] = recomp_017290,
    [0x0B94B] = recomp_017296,
    [0x0B95A] = recomp_0172B4,
    [0x0B95C] = recomp_0172B8,
    [0x0B95D] = recomp_0172BA,
    [0x0B95F] = recomp_0172BE,
    [0x0B962] = recomp_0172C4,
    [0x0B96B] = recomp_0172D6,
    [0x0B96E] = recomp_0172DC,
    [0x0B971] = recomp_0172E2,
    [0x0B974] = recomp_0172E8,
    [0x0B979] = recomp_0172F2,
    [0x0B97D] = recomp_0172FA,
    [0x0B980] = recomp_017300,
    [0x0B981] = recomp_017302,
    [0x0B985] = recomp_01730A,
    [0x0B989] = recomp_017312,
    [0x0B98A] = recomp_017314,
    [0x0B98D] = recomp_01731A,
    [0x0B994] = recomp_017328,
    [0x0B995] = recomp_01732A,
    [0x0B998] = recomp_017330,
    [0x0B99F] = recomp_01733E,
    [0x0B9A2] = recomp_017344,
    [0x0B9A5] = recomp_01734A,
    [0x0B9B1] = recomp_017362,
    [0x0B9B5] = recomp_01736A,
    [0x0B9BB] = recomp_017376,
    [0x0B9BE] = recomp_01737C,
    [0x0B9C0] = recomp_017380,
    [0x0B9C9] = recomp_017392,
    [0x0B9CB] = recomp_017396,
    [0x0B9D0] = recomp_0173A0,
    [0x0B9D3] = recomp_0173A6,
    [0x0B9D7] = recomp_0173AE,
    [0x0B9D8] = recomp_0173B0,
    [0x0BD3F] = recomp_017A7E,
    [0x0BD60] = recomp_017AC0,
    [0x0BD68] = recomp_017AD0,
    [0x0BD70] = recomp_017AE0,
    [0x0BD78] = recomp_017AF0,
    [0x0BD80] = recomp_017B00,
    [0x0BD88] = recomp_017B10,
    [0x0BD8C] = recomp_017B18,
    [0x0BD91] = recomp_017B22,
    [0x0BD97] = recomp_017B2E,
    [0x0BD9D] = recomp_017B3A,
    [0x0BDA3] = recomp_017B46,
    [0x0BDAB] = recomp_017B56,
    [0x0BDB8] = recomp_017B70,
    [0x0BDC6] = recomp_017B8C,
    [0x0BDC8] = recomp_017B90,
    [0x0BDCA] = recomp_017B94,
    [0x0BDCD] = recomp_017B9A,
    [0x0BDCE] = recomp_017B9C,
    [0x0BDD8] = recomp_017BB0,
    [0x0BDDE] = recomp_017BBC,
    [0x0BDE4] = recomp_017BC8,
    [0x0BDEC] = recomp_017BD8,
    [0x0BDF9] = recomp_017BF2,
    [0x0BE03] = recomp_017C06,
    [0x0BE05] = recomp_017C0A,
    [0x0BE07] = recomp_017C0E,
    [0x0BE0A] = recomp_017C14,
    [0x0BF92] = recomp_017F24,
    [0x0BFEE] = recomp_017FDC,
    [0x0C000] = recomp_018000,
    [0x0C019] = recomp_018032,
    [0x0C497] = recomp_01892E,
    [0x0C49A] = recomp_018934,
    [0x0C49D] = recomp_01893A,
    [0x0C4AE] = recomp_01895C,
    [0x0C4B7] = recomp_01896E,
    [0x0C4B9] = recomp_018972,
    [0x0C4D5] = recomp_0189AA,
    [0x0C4D9] = recomp_0189B2,
    [0x0C4DC] = recomp_0189B8,
    [0x0C4E3] = recomp_0189C6,
    [0x0C4F1] = recomp_0189E2,
    [0x0C4F6] = recomp_0189EC,
    [0x0C4F8] = recomp_0189F0,
    [0x0C4FF] = recomp_0189FE,
    [0x0C509] = recomp_018A12,
    [0x0C50C] = recomp_018A18,
    [0x0C536] = recomp_018A6C,
    [0x0C539] = recomp_018A72,
    [0x0C53C] = recomp_018A78,
    [0x0C53E] = recomp_018A7C,
    [0x0C540] = recomp_018A80,
    [0x0C542] = recomp_018A84,
    [0x0C546] = recomp_018A8C,
    [0x0C548] = recomp_018A90,
    [0x0C549] = recomp_018A92,
    [0x0C54B] = recomp_018A96,
    [0x0C550] = recomp_018AA0,
    [0x0C557] = recomp_018AAE,
    [0x0C55F] = recomp_018ABE,
    [0x0C561] = recomp_018AC2,
    [0x0C563] = recomp_018AC6,
    [0x0C56F] = recomp_018ADE,
    [0x0C571] = recomp_018AE2,
    [0x0C577] = recomp_018AEE,
    [0x0C579] = recomp_018AF2,
    [0x0C57B] = recomp_018AF6,
    [0x0C57D] = recomp_018AFA,
    [0x0C57F] = recomp_018AFE,
    [0x0C581] = recomp_018B02,
    [0x0C584] = recomp_018B08,
    [0x0C58A] = recomp_018B14,
    [0x0C59C] = recomp_018B38,
    [0x0C59E] = recomp_018B3C,
    [0x0C5A0] = recomp_018B40,
    [0x0C5A2] = recomp_018B44,
    [0x0C5A4] = recomp_018B48,
    [0x0C5A7] = recomp_018B4E,
    [0x0C5AB] = recomp_018B56,
    [0x0C5AF] = recomp_018B5E,
    [0x0C5B1] = recomp_018B62,
    [0x0C5B5] = recomp_018B6A,
    [0x0C5B7] = recomp_018B6E,
    [0x0C5B9] = recomp_018B72,
    [0x0C5BB] = recomp_018B76,
    [0x0C5BD] = recomp_018B7A,
    [0x0C5C6] = recomp_018B8C,
    [0x0C5CC] = recomp_018B98,
    [0x0C5CE] = recomp_018B9C,
    [0x0C5D0] = recomp_018BA0,
    [0x0C5D2] = recomp_018BA4,
    [0x0C5D4] = recomp_018BA8,
    [0x0C5D9] = recomp_018BB2,
    [0x0C5E2] = recomp_018BC4,
    [0x0C5E4] = recomp_018BC8,
    [0x0C5E6] = recomp_018BCC,
    [0x0C5E8] = recomp_018BD0,
    [0x0C5F2] = recomp_018BE4,
    [0x0C5F4] = recomp_018BE8,
    [0x0C600] = recomp_018C00,
    [0x0C60B] = recomp_018C16,
    [0x0C610] = recomp_018C20,
    [0x0C626] = recomp_018C4C,
    [0x0C62C] = recomp_018C58,
    [0x0C630] = recomp_018C60,
    [0x0C636] = recomp_018C6C,
    [0x0C638] = recomp_018C70,
    [0x0C63B] = recomp_018C76,
    [0x0C640] = recomp_018C80,
    [0x0C641] = recomp_018C82,
    [0x0C643] = recomp_018C86,
    [0x0C647] = recomp_018C8E,
    [0x0C64A] = recomp_018C94,
    [0x0C650] = recomp_018CA0,
    [0x0C653] = recomp_018CA6,
    [0x0C65A] = recomp_018CB4,
    [0x0C663] = recomp_018CC6,
    [0x0C674] = recomp_018CE8,
    [0x0C678] = recomp_018CF0,
    [0x0C67D] = recomp_018CFA,
    [0x0C67E] = recomp_018CFC,
    [0x0C681] = recomp_018D02,
    [0x0C693] = recomp_018D26,
    [0x0C6B8] = recomp_018D70,
    [0x0C6BB] = recomp_018D76,
    [0x0C6C5] = recomp_018D8A,
    [0x0C6C8] = recomp_018D90,
    [0x0C6C9] = recomp_018D92,
    [0x0C6EB] = recomp_018DD6,
    [0x0C6F0] = recomp_018DE0,
    [0x0C6FA] = recomp_018DF4,
    [0x0C6FF] = recomp_018DFE,
    [0x0C702] = recomp_018E04,
    [0x0C705] = recomp_018E0A,
    [0x0C708] = recomp_018E10,
    [0x0C712] = recomp_018E24,
    [0x0C729] = recomp_018E52,
    [0x0C730] = recomp_018E60,
    [0x0C749] = recomp_018E92,
    [0x0C74C] = recomp_018E98,
    [0x0C75F] = recomp_018EBE,
    [0x0C763] = recomp_018EC6,
    [0x0C765] = recomp_018ECA,
    [0x0C77B] = recomp_018EF6,
    [0x0C78A] = recomp_018F14,
    [0x0C78C] = recomp_018F18,
    [0x0C795] = recomp_018F2A,
    [0x0C79B] = recomp_018F36,
    [0x0C79C] = recomp_018F38,
    [0x0C7A7] = recomp_018F4E,
    [0x0C7B1] = recomp_018F62,
    [0x0C7BA] = recomp_018F74,
    [0x0C7BF] = recomp_018F7E,
    [0x0C7C1] = recomp_018F82,
    [0x0C7C2] = recomp_018F84,
    [0x0C7C8] = recomp_018F90,
    [0x0C7C9] = recomp_018F92,
    [0x0C7CF] = recomp_018F9E,
    [0x0C7DC] = recomp_018FB8,
    [0x0C7F5] = recomp_018FEA,
    [0x0C7FA] = recomp_018FF4,
    [0x0C7FE] = recomp_018FFC,
    [0x0C802] = recomp_019004,
    [0x0C803] = recomp_019006,
    [0x0C80A] = recomp_019014,
    [0x0C810] = recomp_019020,
    [0x0C813] = recomp_019026,
    [0x0C815] = recomp_01902A,
    [0x0C816] = recomp_01902C,
    [0x0C81B] = recomp_019036,
    [0x0C81E] = recomp_01903C,
    [0x0C820] = recomp_019040,
    [0x0C832] = recomp_019064,
    [0x0C835] = recomp_01906A,
    [0x0C839] = recomp_019072,
    [0x0C83A] = recomp_019074,
    [0x0C843] = recomp_019086,
    [0x0C867] = recomp_0190CE,
    [0x0C873] = recomp_0190E6,
    [0x0C877] = recomp_0190EE,
    [0x0C87D] = recomp_0190FA,
    [0x0C87E] = recomp_0190FC,
    [0x0C885] = recomp_01910A,
    [0x0C890] = recomp_019120,
    [0x0C893] = recomp_019126,
    [0x0C89C] = recomp_019138,
    [0x0C8A7] = recomp_01914E,
    [0x0C8AB] = recomp_019156,
    [0x0C8AF] = recomp_01915E,
    [0x0C8B0] = recomp_019160,
    [0x0C8B5] = recomp_01916A,
    [0x0C8BA] = recomp_019174,
    [0x0C8C0] = recomp_019180,
    [0x0C8C5] = recomp_01918A,
    [0x0C8C6] = recomp_01918C,
    [0x0C8D1] = recomp_0191A2,
    [0x0C8D4] = recomp_0191A8,
    [0x0C8E3] = recomp_0191C6,
    [0x0C8E8] = recomp_0191D0,
    [0x0C8ED] = recomp_0191DA,
    [0x0C8F6] = recomp_0191EC,
    [0x0C8FD] = recomp_0191FA,
    [0x0C903] = recomp_019206,
    [0x0C906] = recomp_01920C,
    [0x0C907] = recomp_01920E,
    [0x0C90B] = recomp_019216,
    [0x0C90E] = recomp_01921C,
    [0x0C90F] = recomp_01921E,
    [0x0C914] = recomp_019228,
    [0x0C915] = recomp_01922A,
    [0x0C919] = recomp_019232,
    [0x0C91A] = recomp_019234,
    [0x0C921] = recomp_019242,
    [0x0C925] = recomp_01924A,
    [0x0C929] = recomp_019252,
    [0x0C92A] = recomp_019254,
    [0x0C933] = recomp_019266,
    [0x0C94B] = recomp_019296,
    [0x0C956] = recomp_0192AC,
    [0x0C95B] = recomp_0192B6,
    [0x0C962] = recomp_0192C4,
    [0x0C965] = recomp_0192CA,
    [0x0C969] = recomp_0192D2,
    [0x0C96A] = recomp_0192D4,
    [0x0C97F] = recomp_0192FE,
    [0x0C98F] = recomp_01931E,
    [0x0C994] = recomp_019328,
    [0x0C996] = recomp_01932C,
    [0x0C997] = recomp_01932E,
    [0x0C99F] = recomp_01933E,
    [0x0C9A2] = recomp_019344,
    [0x0C9AA] = recomp_019354,
    [0x0C9AB] = recomp_019356,
    [0x0C9B6] = recomp_01936C,
    [0x0C9DB] = recomp_0193B6,
    [0x0C9EE] = recomp_0193DC,
    [0x0CA03] = recomp_019406,
    [0x0CA08] = recomp_019410,
    [0x0CA0A] = recomp_019414,
    [0x0CA0B] = recomp_019416,
    [0x0CA0D] = recomp_01941A,
    [0x0CA10] = recomp_019420,
    [0x0CA17] = recomp_01942E,
    [0x0CA18] = recomp_019430,
    [0x0CA1A] = recomp_019434,
    [0x0CA1D] = recomp_01943A,
    [0x0CA20] = recomp_019440,
    [0x0CA30] = recomp_019460,
    [0x0CA31] = recomp_019462,
    [0x0CA34] = recomp_019468,
    [0x0CA35] = recomp_01946A,
    [0x0CA47] = recomp_01948E,
    [0x0CA48] = recomp_019490,
    [0x0CA5D] = recomp_0194BA,
    [0x0CA5E] = recomp_0194BC,
    [0x0CA61] = recomp_0194C2,
    [0x0CA76] = recomp_0194EC,
    [0x0CA79] = recomp_0194F2,
    [0x0CA84] = recomp_019508,
    [0x0CA86] = recomp_01950C,
    [0x0CA87] = recomp_01950E,
    [0x0CA8A] = recomp_019514,
    [0x0CA8B] = recomp_019516,
    [0x0CA8E] = recomp_01951C,
    [0x0CA9A] = recomp_019534,
    [0x0CAA1] = recomp_019542,
    [0x0CAA7] = recomp_01954E,
    [0x0CAA8] = recomp_019550,
    [0x0CAB4] = recomp_019568,
    [0x0CAC3] = recomp_019586,
    [0x0CAC7] = recomp_01958E,
    [0x0CACB] = recomp_019596,
    [0x0CAD3] = recomp_0195A6,
    [0x0CAD4] = recomp_0195A8,
    [0x0CAE9] = recomp_0195D2,
    [0x0CAF2] = recomp_0195E4,
    [0x0CAF4] = recomp_0195E8,
    [0x0CAF5] = recomp_0195EA,
    [0x0CB05] = recomp_01960A,
    [0x0CB14] = recomp_019628,
    [0x0CB29] = recomp_019652,
    [0x0CB2F] = recomp_01965E,
    [0x0CB32] = recomp_019664,
    [0x0CB35] = recomp_01966A,
    [0x0CB54] = recomp_0196A8,
    [0x0CB5A] = recomp_0196B4,
    [0x0CB5F] = recomp_0196BE,
    [0x0CB62] = recomp_0196C4,
    [0x0CB65] = recomp_0196CA,
    [0x0CB6B] = recomp_0196D6,
    [0x0CB6F] = recomp_0196DE,
    [0x0CB72] = recomp_0196E4,
    [0x0CB7A] = recomp_0196F4,
    [0x0CB7B] = recomp_0196F6,
    [0x0CB8B] = recomp_019716,
    [0x0CB90] = recomp_019720,
    [0x0CB9A] = recomp_019734,
    [0x0CBA5] = recomp_01974A,
    [0x0CBAA] = recomp_019754,
    [0x0CBAD] = recomp_01975A,
    [0x0CBAE] = recomp_01975C,
    [0x0CBB3] = recomp_019766,
    [0x0CBD8] = recomp_0197B0,
    [0x0CBDD] = recomp_0197BA,
    [0x0CBE6] = recomp_0197CC,
    [0x0CBE7] = recomp_0197CE,
    [0x0CBEB] = recomp_0197D6,
    [0x0CBEC] = recomp_0197D8,
    [0x0CBF3] = recomp_0197E6,
    [0x0CBF7] = recomp_0197EE,
    [0x0CBFF] = recomp_0197FE,
    [0x0CC00] = recomp_019800,
    [0x0CC02] = recomp_019804,
    [0x0CC03] = recomp_019806,
    [0x0CC07] = recomp_01980E,
    [0x0CC0A] = recomp_019814,
    [0x0CC0D] = recomp_01981A,
    [0x0CC0F] = recomp_01981E,
    [0x0CC10] = recomp_019820,
    [0x0CC11] = recomp_019822,
    [0x0CC12] = recomp_019824,
    [0x0CC14] = recomp_019828,
    [0x0CC15] = recomp_01982A,
    [0x0CC18] = recomp_019830,
    [0x0CC1C] = recomp_019838,
    [0x0CC1F] = recomp_01983E,
    [0x0CC4A] = recomp_019894,
    [0x0CC50] = recomp_0198A0,
    [0x0CC53] = recomp_0198A6,
    [0x0CC6B] = recomp_0198D6,
    [0x0CC72] = recomp_0198E4,
    [0x0CC78] = recomp_0198F0,
    [0x0CC79] = recomp_0198F2,
    [0x0CC7F] = recomp_0198FE,
    [0x0CC8B] = recomp_019916,
    [0x0CC9A] = recomp_019934,
    [0x0CCA1] = recomp_019942,
    [0x0CCCD] = recomp_01999A,
    [0x0CCD4] = recomp_0199A8,
    [0x0CCD9] = recomp_0199B2,
    [0x0CCDC] = recomp_0199B8,
    [0x0CCDE] = recomp_0199BC,
    [0x0CCE1] = recomp_0199C2,
    [0x0CCE8] = recomp_0199D0,
    [0x0CCE9] = recomp_0199D2,
    [0x0CCEA] = recomp_0199D4,
    [0x0CCEC] = recomp_0199D8,
    [0x0CCEE] = recomp_0199DC,
    [0x0CCF2] = recomp_0199E4,
    [0x0CCF4] = recomp_0199E8,
    [0x0CCF5] = recomp_0199EA,
    [0x0CCF7] = recomp_0199EE,
    [0x0CCF9] = recomp_0199F2,
    [0x0CD05] = recomp_019A0A,
    [0x0CD07] = recomp_019A0E,
    [0x0CD14] = recomp_019A28,
    [0x0CD19] = recomp_019A32,
    [0x0CD2A] = recomp_019A54,
    [0x0CD2F] = recomp_019A5E,
    [0x0CD31] = recomp_019A62,
    [0x0CD32] = recomp_019A64,
    [0x0CD33] = recomp_019A66,
    [0x0CD35] = recomp_019A6A,
    [0x0CD37] = recomp_019A6E,
    [0x0CD3E] = recomp_019A7C,
    [0x0CD44] = recomp_019A88,
    [0x0CD46] = recomp_019A8C,
    [0x0CD48] = recomp_019A90,
    [0x0CD4A] = recomp_019A94,
    [0x0CD50] = recomp_019AA0,
    [0x0CD53] = recomp_019AA6,
    [0x0CD56] = recomp_019AAC,
    [0x0CD58] = recomp_019AB0,
    [0x0CD59] = recomp_019AB2,
    [0x0CD5B] = recomp_019AB6,
    [0x0CD5D] = recomp_019ABA,
    [0x0CD5F] = recomp_019ABE,
    [0x0CD63] = recomp_019AC6,
    [0x0CD67] = recomp_019ACE,
    [0x0CD68] = recomp_019AD0,
    [0x0CD6A] = recomp_019AD4,
    [0x0CD6C] = recomp_019AD8,
    [0x0CD6E] = recomp_019ADC,
    [0x0CD7D] = recomp_019AFA,
    [0x0CD80] = recomp_019B00,
    [0x0CD81] = recomp_019B02,
    [0x0CD84] = recomp_019B08,
    [0x0CD8A] = recomp_019B14,
    [0x0CD91] = recomp_019B22,
    [0x0CD9B] = recomp_019B36,
    [0x0CD9C] = recomp_019B38,
    [0x0CDA1] = recomp_019B42,
    [0x0CDA7] = recomp_019B4E,
    [0x0CDA8] = recomp_019B50,
    [0x0CDAC] = recomp_019B58,
    [0x0CDB3] = recomp_019B66,
    [0x0CDB7] = recomp_019B6E,
    [0x0CDBC] = recomp_019B78,
    [0x0CDBD] = recomp_019B7A,
    [0x0CDC4] = recomp_019B88,
    [0x0CDCE] = recomp_019B9C,
    [0x0CDEC] = recomp_019BD8,
    [0x0CDF6] = recomp_019BEC,
    [0x0CDFB] = recomp_019BF6,
    [0x0CE00] = recomp_019C00,
    [0x0CE09] = recomp_019C12,
    [0x0CE0C] = recomp_019C18,
    [0x0CE0F] = recomp_019C1E,
    [0x0CE15] = recomp_019C2A,
    [0x0CE1B] = recomp_019C36,
    [0x0CE1D] = recomp_019C3A,
    [0x0CE22] = recomp_019C44,
    [0x0CE32] = recomp_019C64,
    [0x0CE3A] = recomp_019C74,
    [0x0CE3D] = recomp_019C7A,
    [0x0CE42] = recomp_019C84,
    [0x0CE45] = recomp_019C8A,
    [0x0CE4E] = recomp_019C9C,
    [0x0CE51] = recomp_019CA2,
    [0x0CE54] = recomp_019CA8,
    [0x0CE5A] = recomp_019CB4,
    [0x0CE62] = recomp_019CC4,
    [0x0CE65] = recomp_019CCA,
    [0x0CE6B] = recomp_019CD6,
    [0x0CE6E] = recomp_019CDC,
    [0x0CE72] = recomp_019CE4,
    [0x0CE75] = recomp_019CEA,
    [0x0CE7D] = recomp_019CFA,
    [0x0CE80] = recomp_019D00,
    [0x0CE83] = recomp_019D06,
    [0x0CE86] = recomp_019D0C,
    [0x0CE8C] = recomp_019D18,
    [0x0CE91] = recomp_019D22,
    [0x0CE96] = recomp_019D2C,
    [0x0CE9B] = recomp_019D36,
    [0x0CEA1] = recomp_019D42,
    [0x0CEAB] = recomp_019D56,
    [0x0CEB3] = recomp_019D66,
    [0x0CEB6] = recomp_019D6C,
    [0x0CEB9] = recomp_019D72,
    [0x0CEBF] = recomp_019D7E,
    [0x0CEC2] = recomp_019D84,
    [0x0CECA] = recomp_019D94,
    [0x0CECD] = recomp_019D9A,
    [0x0CED2] = recomp_019DA4,
    [0x0CED3] = recomp_019DA6,
    [0x0CED6] = recomp_019DAC,
    [0x0CED9] = recomp_019DB2,
    [0x0CEDE] = recomp_019DBC,
    [0x0CEE8] = recomp_019DD0,
    [0x0CEEB] = recomp_019DD6,
    [0x0CEF3] = recomp_019DE6,
    [0x0CEF6] = recomp_019DEC,
    [0x0CEF9] = recomp_019DF2,
    [0x0CEFD] = recomp_019DFA,
    [0x0CEFF] = recomp_019DFE,
    [0x0CF02] = recomp_019E04,
    [0x0CF07] = recomp_019E0E,
    [0x0CF08] = recomp_019E10,
    [0x0CF12] = recomp_019E24,
    [0x0CF14] = recomp_019E28,
    [0x0CF17] = recomp_019E2E,
    [0x0CF18] = recomp_019E30,
    [0x0CF1B] = recomp_019E36,
    [0x0CF56] = recomp_019EAC,
    [0x0CF69] = recomp_019ED2,
    [0x0CF6C] = recomp_019ED8,
    [0x0CF6D] = recomp_019EDA,
    [0x0CF89] = recomp_019F12,
    [0x0CF8B] = recomp_019F16,
    [0x0CF91] = recomp_019F22,
    [0x0CF94] = recomp_019F28,
    [0x0D018] = recomp_01A030,
    [0x0D01B] = recomp_01A036,
    [0x0D01F] = recomp_01A03E,
    [0x0D027] = recomp_01A04E,
    [0x0D033] = recomp_01A066,
    [0x0D036] = recomp_01A06C,
    [0x0D039] = recomp_01A072,
    [0x0D06D] = recomp_01A0DA,
    [0x0D075] = recomp_01A0EA,
    [0x0D084] = recomp_01A108,
    [0x0D08B] = recomp_01A116,
    [0x0D08C] = recomp_01A118,
    [0x0D093] = recomp_01A126,
    [0x0D095] = recomp_01A12A,
    [0x0D098] = recomp_01A130,
    [0x0D09B] = recomp_01A136,
    [0x0D09E] = recomp_01A13C,
    [0x0D0AC] = recomp_01A158,
    [0x0D0BB] = recomp_01A176,
    [0x0D0BC] = recomp_01A178,
    [0x0D0C1] = recomp_01A182,
    [0x0D0C2] = recomp_01A184,
    [0x0D0C5] = recomp_01A18A,
    [0x0D0C7] = recomp_01A18E,
    [0x0D0C8] = recomp_01A190,
    [0x0D0D3] = recomp_01A1A6,
    [0x0D0DC] = recomp_01A1B8,
    [0x0D0DF] = recomp_01A1BE,
    [0x0D0E4] = recomp_01A1C8,
    [0x0D0E6] = recomp_01A1CC,
    [0x0D0E7] = recomp_01A1CE,
    [0x0D0EA] = recomp_01A1D4,
    [0x0D0EB] = recomp_01A1D6,
    [0x0D0F8] = recomp_01A1F0,
    [0x0D0F9] = recomp_01A1F2,
    [0x0D101] = recomp_01A202,
    [0x0D104] = recomp_01A208,
    [0x0D10B] = recomp_01A216,
    [0x0D10C] = recomp_01A218,
    [0x0D112] = recomp_01A224,
    [0x0D115] = recomp_01A22A,
    [0x0D116] = recomp_01A22C,
    [0x0D11A] = recomp_01A234,
    [0x0D11B] = recomp_01A236,
    [0x0D11E] = recomp_01A23C,
    [0x0D120] = recomp_01A240,
    [0x0D12B] = recomp_01A256,
    [0x0D134] = recomp_01A268,
    [0x0D13E] = recomp_01A27C,
    [0x0D144] = recomp_01A288,
    [0x0D149] = recomp_01A292,
    [0x0D14D] = recomp_01A29A,
    [0x0D14E] = recomp_01A29C,
    [0x0D151] = recomp_01A2A2,
    [0x0D153] = recomp_01A2A6,
    [0x0D157] = recomp_01A2AE,
    [0x0D159] = recomp_01A2B2,
    [0x0D15B] = recomp_01A2B6,
    [0x0D160] = recomp_01A2C0,
    [0x0D16A] = recomp_01A2D4,
    [0x0D16D] = recomp_01A2DA,
    [0x0D170] = recomp_01A2E0,
    [0x0D174] = recomp_01A2E8,
    [0x0D185] = recomp_01A30A,
    [0x0D18A] = recomp_01A314,
    [0x0D18E] = recomp_01A31C,
    [0x0D18F] = recomp_01A31E,
    [0x0D192] = recomp_01A324,
    [0x0D196] = recomp_01A32C,
    [0x0D1A8] = recomp_01A350,
    [0x0D1AF] = recomp_01A35E,
    [0x0D1B0] = recomp_01A360,
    [0x0D1BB] = recomp_01A376,
    [0x0D1C3] = recomp_01A386,
    [0x0D1C4] = recomp_01A388,
    [0x0D1C7] = recomp_01A38E,
    [0x0D1D4] = recomp_01A3A8,
    [0x0D1D7] = recomp_01A3AE,
    [0x0D1DB] = recomp_01A3B6,
    [0x0D1ED] = recomp_01A3DA,
    [0x0D1F4] = recomp_01A3E8,
    [0x0D1F5] = recomp_01A3EA,
    [0x0D201] = recomp_01A402,
    [0x0D202] = recomp_01A404,
    [0x0D205] = recomp_01A40A,
    [0x0D20A] = recomp_01A414,
    [0x0D20D] = recomp_01A41A,
    [0x0D211] = recomp_01A422,
    [0x0D212] = recomp_01A424,
    [0x0D215] = recomp_01A42A,
    [0x0D219] = recomp_01A432,
    [0x0D21E] = recomp_01A43C,
    [0x0D222] = recomp_01A444,
    [0x0D225] = recomp_01A44A,
    [0x0D231] = recomp_01A462,
    [0x0D232] = recomp_01A464,
    [0x0D235] = recomp_01A46A,
    [0x0D23C] = recomp_01A478,
    [0x0D243] = recomp_01A486,
    [0x0D248] = recomp_01A490,
    [0x0D249] = recomp_01A492,
    [0x0D24F] = recomp_01A49E,
    [0x0D252] = recomp_01A4A4,
    [0x0D255] = recomp_01A4AA,
    [0x0D258] = recomp_01A4B0,
    [0x0D25C] = recomp_01A4B8,
    [0x0D26D] = recomp_01A4DA,
    [0x0D271] = recomp_01A4E2,
    [0x0D275] = recomp_01A4EA,
    [0x0D279] = recomp_01A4F2,
    [0x0D27C] = recomp_01A4F8,
    [0x0D28A] = recomp_01A514,
    [0x0D28D] = recomp_01A51A,
    [0x0D29C] = recomp_01A538,
    [0x0D29F] = recomp_01A53E,
    [0x0D2A7] = recomp_01A54E,
    [0x0D2AE] = recomp_01A55C,
    [0x0D2B6] = recomp_01A56C,
    [0x0D2B9] = recomp_01A572,
    [0x0D2D9] = recomp_01A5B2,
    [0x0D2DC] = recomp_01A5B8,
    [0x0D2DF] = recomp_01A5BE,
    [0x0D2E2] = recomp_01A5C4,
    [0x0D2F0] = recomp_01A5E0,
    [0x0D2FD] = recomp_01A5FA,
    [0x0D2FE] = recomp_01A5FC,
    [0x0D300] = recomp_01A600,
    [0x0D30A] = recomp_01A614,
    [0x0D30B] = recomp_01A616,
    [0x0D310] = recomp_01A620,
    [0x0D314] = recomp_01A628,
    [0x0D315] = recomp_01A62A,
    [0x0D317] = recomp_01A62E,
    [0x0D31C] = recomp_01A638,
    [0x0D31E] = recomp_01A63C,
    [0x0D323] = recomp_01A646,
    [0x0D328] = recomp_01A650,
    [0x0D329] = recomp_01A652,
    [0x0D32B] = recomp_01A656,
    [0x0D330] = recomp_01A660,
    [0x0D33E] = recomp_01A67C,
    [0x0D33F] = recomp_01A67E,
    [0x0D341] = recomp_01A682,
    [0x0D349] = recomp_01A692,
    [0x0D34D] = recomp_01A69A,
    [0x0D351] = recomp_01A6A2,
    [0x0D353] = recomp_01A6A6,
    [0x0D354] = recomp_01A6A8,
    [0x0D35D] = recomp_01A6BA,
    [0x0D360] = recomp_01A6C0,
    [0x0D380] = recomp_01A700,
    [0x0D3A6] = recomp_01A74C,
    [0x0D3AD] = recomp_01A75A,
    [0x0D3AE] = recomp_01A75C,
    [0x0D3B2] = recomp_01A764,
    [0x0D3B3] = recomp_01A766,
    [0x0D3BF] = recomp_01A77E,
    [0x0D3C2] = recomp_01A784,
    [0x0D3C5] = recomp_01A78A,
    [0x0D3CC] = recomp_01A798,
    [0x0D3CD] = recomp_01A79A,
    [0x0D3D0] = recomp_01A7A0,
    [0x0D3D3] = recomp_01A7A6,
    [0x0D3D9] = recomp_01A7B2,
    [0x0D3E0] = recomp_01A7C0,
    [0x0D3E3] = recomp_01A7C6,
    [0x0D3E4] = recomp_01A7C8,
    [0x0D3F5] = recomp_01A7EA,
    [0x0D3F8] = recomp_01A7F0,
    [0x0D3F9] = recomp_01A7F2,
    [0x0D3FC] = recomp_01A7F8,
    [0x0D3FF] = recomp_01A7FE,
    [0x0D402] = recomp_01A804,
    [0x0D406] = recomp_01A80C,
    [0x0D41D] = recomp_01A83A,
    [0x0D424] = recomp_01A848,
    [0x0D42B] = recomp_01A856,
    [0x0D42E] = recomp_01A85C,
    [0x0D43C] = recomp_01A878,
    [0x0D43F] = recomp_01A87E,
    [0x0D46F] = recomp_01A8DE,
    [0x0D487] = recomp_01A90E,
    [0x0D490] = recomp_01A920,
    [0x0D4A4] = recomp_01A948,
    [0x0D4C4] = recomp_01A988,
    [0x0D4CB] = recomp_01A996,
    [0x0D4D2] = recomp_01A9A4,
    [0x0D4DE] = recomp_01A9BC,
    [0x0D4E1] = recomp_01A9C2,
    [0x0D4E5] = recomp_01A9CA,
    [0x0D4EB] = recomp_01A9D6,
    [0x0D4EC] = recomp_01A9D8,
    [0x0D4F1] = recomp_01A9E2,
    [0x0D4F4] = recomp_01A9E8,
    [0x0D4F6] = recomp_01A9EC,
    [0x0D4FF] = recomp_01A9FE,
    [0x0D502] = recomp_01AA04,
    [0x0D506] = recomp_01AA0C,
    [0x0D50D] = recomp_01AA1A,
    [0x0D510] = recomp_01AA20,
    [0x0D514] = recomp_01AA28,
    [0x0D516] = recomp_01AA2C,
    [0x0D518] = recomp_01AA30,
    [0x0D51A] = recomp_01AA34,
    [0x0D525] = recomp_01AA4A,
    [0x0D529] = recomp_01AA52,
    [0x0D52C] = recomp_01AA58,
    [0x0D52F] = recomp_01AA5E,
    [0x0D532] = recomp_01AA64,
    [0x0D538] = recomp_01AA70,
    [0x0D539] = recomp_01AA72,
    [0x0D53C] = recomp_01AA78,
    [0x0D549] = recomp_01AA92,
    [0x0D551] = recomp_01AAA2,
    [0x0D56F] = recomp_01AADE,
    [0x0D583] = recomp_01AB06,
    [0x0D589] = recomp_01AB12,
    [0x0D58A] = recomp_01AB14,
    [0x0D592] = recomp_01AB24,
    [0x0D593] = recomp_01AB26,
    [0x0D598] = recomp_01AB30,
    [0x0D5A9] = recomp_01AB52,
    [0x0D5AA] = recomp_01AB54,
    [0x0D5AF] = recomp_01AB5E,
    [0x0D5B4] = recomp_01AB68,
    [0x0D5B5] = recomp_01AB6A,
    [0x0D5B7] = recomp_01AB6E,
    [0x0D5BF] = recomp_01AB7E,
    [0x0D5C3] = recomp_01AB86,
    [0x0D5C7] = recomp_01AB8E,
    [0x0D5D8] = recomp_01ABB0,
    [0x0D5D9] = recomp_01ABB2,
    [0x0D5DB] = recomp_01ABB6,
    [0x0D5DF] = recomp_01ABBE,
    [0x0D5E4] = recomp_01ABC8,
    [0x0D5EC] = recomp_01ABD8,
    [0x0D5F8] = recomp_01ABF0,
    [0x0D603] = recomp_01AC06,
    [0x0D604] = recomp_01AC08,
    [0x0D606] = recomp_01AC0C,
    [0x0D60A] = recomp_01AC14,
    [0x0D611] = recomp_01AC22,
    [0x0D612] = recomp_01AC24,
    [0x0D629] = recomp_01AC52,
    [0x0D62E] = recomp_01AC5C,
    [0x0D638] = recomp_01AC70,
    [0x0D639] = recomp_01AC72,
    [0x0D63C] = recomp_01AC78,
    [0x0D64E] = recomp_01AC9C,
    [0x0D64F] = recomp_01AC9E,
    [0x0D652] = recomp_01ACA4,
    [0x0D657] = recomp_01ACAE,
    [0x0D658] = recomp_01ACB0,
    [0x0D65B] = recomp_01ACB6,
    [0x0D666] = recomp_01ACCC,
    [0x0D668] = recomp_01ACD0,
    [0x0D669] = recomp_01ACD2,
    [0x0D66C] = recomp_01ACD8,
    [0x0D66D] = recomp_01ACDA,
    [0x0D671] = recomp_01ACE2,
    [0x0D672] = recomp_01ACE4,
    [0x0D682] = recomp_01AD04,
    [0x0D684] = recomp_01AD08,
    [0x0D685] = recomp_01AD0A,
    [0x0D694] = recomp_01AD28,
    [0x0D695] = recomp_01AD2A,
    [0x0D699] = recomp_01AD32,
    [0x0D69D] = recomp_01AD3A,
    [0x0D69E] = recomp_01AD3C,
    [0x0D6A1] = recomp_01AD42,
    [0x0D6A4] = recomp_01AD48,
    [0x0D6A7] = recomp_01AD4E,
    [0x0D6B5] = recomp_01AD6A,
    [0x0D6C4] = recomp_01AD88,
    [0x0D6C5] = recomp_01AD8A,
    [0x0D6C9] = recomp_01AD92,
    [0x0D6CB] = recomp_01AD96,
    [0x0D6CC] = recomp_01AD98,
    [0x0D6D9] = recomp_01ADB2,
    [0x0D6E2] = recomp_01ADC4,
    [0x0D706] = recomp_01AE0C,
    [0x0D707] = recomp_01AE0E,
    [0x0D72A] = recomp_01AE54,
    [0x0D72D] = recomp_01AE5A,
    [0x0D72F] = recomp_01AE5E,
    [0x0D730] = recomp_01AE60,
    [0x0D736] = recomp_01AE6C,
    [0x0D739] = recomp_01AE72,
    [0x0D73D] = recomp_01AE7A,
    [0x0D73E] = recomp_01AE7C,
    [0x0D741] = recomp_01AE82,
    [0x0D742] = recomp_01AE84,
    [0x0D749] = recomp_01AE92,
    [0x0D74A] = recomp_01AE94,
    [0x0D74D] = recomp_01AE9A,
    [0x0D74E] = recomp_01AE9C,
    [0x0D755] = recomp_01AEAA,
    [0x0D756] = recomp_01AEAC,
    [0x0D759] = recomp_01AEB2,
    [0x0D75A] = recomp_01AEB4,
    [0x0D75E] = recomp_01AEBC,
    [0x0D75F] = recomp_01AEBE,
    [0x0D762] = recomp_01AEC4,
    [0x0D763] = recomp_01AEC6,
    [0x0D76A] = recomp_01AED4,
    [0x0D76B] = recomp_01AED6,
    [0x0D76F] = recomp_01AEDE,
    [0x0D777] = recomp_01AEEE,
    [0x0D778] = recomp_01AEF0,
    [0x0D77B] = recomp_01AEF6,
    [0x0D77E] = recomp_01AEFC,
    [0x0D77F] = recomp_01AEFE,
    [0x0D78B] = recomp_01AF16,
    [0x0D78C] = recomp_01AF18,
    [0x0D791] = recomp_01AF22,
    [0x0D796] = recomp_01AF2C,
    [0x0D79A] = recomp_01AF34,
    [0x0D7A4] = recomp_01AF48,
    [0x0D7B3] = recomp_01AF66,
    [0x0D7B4] = recomp_01AF68,
    [0x0D7CA] = recomp_01AF94,
    [0x0D7F8] = recomp_01AFF0,
    [0x0D7FC] = recomp_01AFF8,
    [0x0D7FD] = recomp_01AFFA,
    [0x0D806] = recomp_01B00C,
    [0x0D809] = recomp_01B012,
    [0x0D80C] = recomp_01B018,
    [0x0D810] = recomp_01B020,
    [0x0D819] = recomp_01B032,
    [0x0D81A] = recomp_01B034,
    [0x0D81D] = recomp_01B03A,
    [0x0D822] = recomp_01B044,
    [0x0D841] = recomp_01B082,
    [0x0D84B] = recomp_01B096,
    [0x0D852] = recomp_01B0A4,
    [0x0D85A] = recomp_01B0B4,
    [0x0D863] = recomp_01B0C6,
    [0x0D86D] = recomp_01B0DA,
    [0x0D86F] = recomp_01B0DE,
    [0x0D870] = recomp_01B0E0,
    [0x0D87C] = recomp_01B0F8,
    [0x0D881] = recomp_01B102,
    [0x0D88A] = recomp_01B114,
    [0x0D88B] = recomp_01B116,
    [0x0D897] = recomp_01B12E,
    [0x0D8A4] = recomp_01B148,
    [0x0D8B1] = recomp_01B162,
    [0x0D8B2] = recomp_01B164,
    [0x0D8B5] = recomp_01B16A,
    [0x0D8B8] = recomp_01B170,
    [0x0D8BA] = recomp_01B174,
    [0x0D8BB] = recomp_01B176,
    [0x0D8C7] = recomp_01B18E,
    [0x0D8D2] = recomp_01B1A4,
    [0x0D8E1] = recomp_01B1C2,
    [0x0D8E2] = recomp_01B1C4,
    [0x0D8E4] = recomp_01B1C8,
    [0x0D8E6] = recomp_01B1CC,
    [0x0D8EC] = recomp_01B1D8,
    [0x0D8F4] = recomp_01B1E8,
    [0x0D901] = recomp_01B202,
    [0x0D908] = recomp_01B210,
    [0x0D914] = recomp_01B228,
    [0x0D920] = recomp_01B240,
    [0x0D922] = recomp_01B244,
    [0x0D924] = recomp_01B248,
    [0x0D92A] = recomp_01B254,
    [0x0D932] = recomp_01B264,
    [0x0D93F] = recomp_01B27E,
    [0x0D94A] = recomp_01B294,
    [0x0D94C] = recomp_01B298,
    [0x0D94D] = recomp_01B29A,
    [0x0D950] = recomp_01B2A0,
    [0x0D951] = recomp_01B2A2,
    [0x0D95C] = recomp_01B2B8,
    [0x0D95F] = recomp_01B2BE,
    [0x0D960] = recomp_01B2C0,
    [0x0D963] = recomp_01B2C6,
    [0x0D973] = recomp_01B2E6,
    [0x0D97A] = recomp_01B2F4,
    [0x0D993] = recomp_01B326,
    [0x0D9A3] = recomp_01B346,
    [0x0D9A6] = recomp_01B34C,
    [0x0D9B2] = recomp_01B364,
    [0x0D9BE] = recomp_01B37C,
    [0x0D9C1] = recomp_01B382,
    [0x0D9C4] = recomp_01B388,
    [0x0D9C7] = recomp_01B38E,
    [0x0D9C9] = recomp_01B392,
    [0x0D9F6] = recomp_01B3EC,
    [0x0D9F7] = recomp_01B3EE,
    [0x0D9FA] = recomp_01B3F4,
    [0x0D9FF] = recomp_01B3FE,
    [0x0DA03] = recomp_01B406,
    [0x0DA60] = recomp_01B4C0,
    [0x0DA67] = recomp_01B4CE,
    [0x0DA82] = recomp_01B504,
    [0x0DA85] = recomp_01B50A,
    [0x0DA89] = recomp_01B512,
    [0x0DA8F] = recomp_01B51E,
    [0x0DAA2] = recomp_01B544,
    [0x0DAA9] = recomp_01B552,
    [0x0DAAB] = recomp_01B556,
    [0x0DAAC] = recomp_01B558,
    [0x0DAAF] = recomp_01B55E,
    [0x0DAB0] = recomp_01B560,
    [0x0DAB3] = recomp_01B566,
    [0x0DABA] = recomp_01B574,
    [0x0DABD] = recomp_01B57A,
    [0x0DABE] = recomp_01B57C,
    [0x0DAC5] = recomp_01B58A,
    [0x0DAC8] = recomp_01B590,
    [0x0DAD0] = recomp_01B5A0,
    [0x0DAD3] = recomp_01B5A6,
    [0x0DAE3] = recomp_01B5C6,
    [0x0DAEF] = recomp_01B5DE,
    [0x0DAF3] = recomp_01B5E6,
    [0x0DAF5] = recomp_01B5EA,
    [0x0DB2F] = recomp_01B65E,
    [0x0DB30] = recomp_01B660,
    [0x0DB4D] = recomp_01B69A,
    [0x0DB50] = recomp_01B6A0,
    [0x0DB55] = recomp_01B6AA,
    [0x0DB59] = recomp_01B6B2,
    [0x0DB64] = recomp_01B6C8,
    [0x0DB75] = recomp_01B6EA,
    [0x0DB7E] = recomp_01B6FC,
    [0x0DB80] = recomp_01B700,
    [0x0DB84] = recomp_01B708,
    [0x0DB87] = recomp_01B70E,
    [0x0DB88] = recomp_01B710,
    [0x0DB89] = recomp_01B712,
    [0x0DB9A] = recomp_01B734,
    [0x0DB9F] = recomp_01B73E,
    [0x0DBA4] = recomp_01B748,
    [0x0DBA7] = recomp_01B74E,
    [0x0DBAA] = recomp_01B754,
    [0x0DBAF] = recomp_01B75E,
    [0x0DBB0] = recomp_01B760,
    [0x0DBB2] = recomp_01B764,
    [0x0DBBB] = recomp_01B776,
    [0x0DBBE] = recomp_01B77C,
    [0x0DBC2] = recomp_01B784,
    [0x0DBC5] = recomp_01B78A,
    [0x0DBC8] = recomp_01B790,
    [0x0DBC9] = recomp_01B792,
    [0x0DBCE] = recomp_01B79C,
    [0x0DBD3] = recomp_01B7A6,
    [0x0DBD4] = recomp_01B7A8,
    [0x0DBD5] = recomp_01B7AA,
    [0x0DBDC] = recomp_01B7B8,
    [0x0DBE0] = recomp_01B7C0,
    [0x0DBE4] = recomp_01B7C8,
    [0x0DBEB] = recomp_01B7D6,
    [0x0DBEC] = recomp_01B7D8,
    [0x0DC7E] = recomp_01B8FC,
    [0x0DC81] = recomp_01B902,
    [0x0DC84] = recomp_01B908,
    [0x0DC8D] = recomp_01B91A,
    [0x0DC8F] = recomp_01B91E,
    [0x0DC97] = recomp_01B92E,
    [0x0DC9F] = recomp_01B93E,
    [0x0DCA4] = recomp_01B948,
    [0x0DCAA] = recomp_01B954,
    [0x0DCAD] = recomp_01B95A,
    [0x0DCAF] = recomp_01B95E,
    [0x0DCB7] = recomp_01B96E,
    [0x0DD08] = recomp_01BA10,
    [0x0DD09] = recomp_01BA12,
    [0x0DD0C] = recomp_01BA18,
    [0x0DD1E] = recomp_01BA3C,
    [0x0DD34] = recomp_01BA68,
    [0x0DD53] = recomp_01BAA6,
    [0x0DD56] = recomp_01BAAC,
    [0x0DD59] = recomp_01BAB2,
    [0x0DD5E] = recomp_01BABC,
    [0x0DD66] = recomp_01BACC,
    [0x0DD6B] = recomp_01BAD6,
    [0x0DD8D] = recomp_01BB1A,
    [0x0DD94] = recomp_01BB28,
    [0x0DD98] = recomp_01BB30,
    [0x0DD9B] = recomp_01BB36,
    [0x0DDA2] = recomp_01BB44,
    [0x0DDB1] = recomp_01BB62,
    [0x0DDB7] = recomp_01BB6E,
    [0x0DDD3] = recomp_01BBA6,
    [0x0DE1E] = recomp_01BC3C,
    [0x0DE25] = recomp_01BC4A,
    [0x0DE38] = recomp_01BC70,
    [0x0DE3B] = recomp_01BC76,
    [0x0DE4A] = recomp_01BC94,
    [0x0DE4D] = recomp_01BC9A,
    [0x0DE4F] = recomp_01BC9E,
    [0x0DE52] = recomp_01BCA4,
    [0x0DE53] = recomp_01BCA6,
    [0x0DE5C] = recomp_01BCB8,
    [0x0DE5E] = recomp_01BCBC,
    [0x0DE6B] = recomp_01BCD6,
    [0x0DE70] = recomp_01BCE0,
    [0x0DE74] = recomp_01BCE8,
    [0x0DE75] = recomp_01BCEA,
    [0x0DE80] = recomp_01BD00,
    [0x0DE84] = recomp_01BD08,
    [0x0DE88] = recomp_01BD10,
    [0x0DE89] = recomp_01BD12,
    [0x0DE91] = recomp_01BD22,
    [0x0DE92] = recomp_01BD24,
    [0x0DEB1] = recomp_01BD62,
    [0x0DEB2] = recomp_01BD64,
    [0x0DEB5] = recomp_01BD6A,
    [0x0DECC] = recomp_01BD98,
    [0x0DED4] = recomp_01BDA8,
    [0x0DED5] = recomp_01BDAA,
    [0x0DEE4] = recomp_01BDC8,
    [0x0DEF3] = recomp_01BDE6,
    [0x0DEF7] = recomp_01BDEE,
    [0x0DF08] = recomp_01BE10,
    [0x0DF09] = recomp_01BE12,
    [0x0DF14] = recomp_01BE28,
    [0x0DF17] = recomp_01BE2E,
    [0x0DF18] = recomp_01BE30,
    [0x0DF29] = recomp_01BE52,
    [0x0DF2A] = recomp_01BE54,
    [0x0DF3D] = recomp_01BE7A,
    [0x0DF43] = recomp_01BE86,
    [0x0DF47] = recomp_01BE8E,
    [0x0DF4B] = recomp_01BE96,
    [0x0DF4C] = recomp_01BE98,
    [0x0DF57] = recomp_01BEAE,
    [0x0DF63] = recomp_01BEC6,
    [0x0DF70] = recomp_01BEE0,
    [0x0DF7F] = recomp_01BEFE,
    [0x0DF83] = recomp_01BF06,
    [0x0DF88] = recomp_01BF10,
    [0x0DF89] = recomp_01BF12,
    [0x0DF8E] = recomp_01BF1C,
    [0x0DF96] = recomp_01BF2C,
    [0x0DF99] = recomp_01BF32,
    [0x0DF9C] = recomp_01BF38,
    [0x0DFA0] = recomp_01BF40,
    [0x0DFA1] = recomp_01BF42,
    [0x0DFA4] = recomp_01BF48,
    [0x0DFB0] = recomp_01BF60,
    [0x0DFB3] = recomp_01BF66,
    [0x0DFB9] = recomp_01BF72,
    [0x0DFBA] = recomp_01BF74,
    [0x0DFC5] = recomp_01BF8A,
    [0x0DFCB] = recomp_01BF96,
    [0x0DFCC] = recomp_01BF98,
    [0x0DFD2] = recomp_01BFA4,
    [0x0DFD4] = recomp_01BFA8,
    [0x0DFDB] = recomp_01BFB6,
    [0x0DFDE] = recomp_01BFBC,
    [0x0DFE7] = recomp_01BFCE,
    [0x0DFEC] = recomp_01BFD8,
    [0x0DFF3] = recomp_01BFE6,
    [0x0E007] = recomp_01C00E,
    [0x0E00C] = recomp_01C018,
    [0x0E012] = recomp_01C024,
    [0x0E01D] = recomp_01C03A,
    [0x0E01F] = recomp_01C03E,
    [0x0E020] = recomp_01C040,
    [0x0E025] = recomp_01C04A,
    [0x0E027] = recomp_01C04E,
    [0x0E037] = recomp_01C06E,
    [0x0E03F] = recomp_01C07E,
    [0x0E045] = recomp_01C08A,
    [0x0E047] = recomp_01C08E,
    [0x0E04E] = recomp_01C09C,
    [0x0E055] = recomp_01C0AA,
    [0x0E064] = recomp_01C0C8,
    [0x0E073] = recomp_01C0E6,
    [0x0E076] = recomp_01C0EC,
    [0x0E090] = recomp_01C120,
    [0x0E095] = recomp_01C12A,
    [0x0E097] = recomp_01C12E,
    [0x0E0A5] = recomp_01C14A,
    [0x0E0B5] = recomp_01C16A,
    [0x0E0CA] = recomp_01C194,
    [0x0E0D0] = recomp_01C1A0,
    [0x0E0EB] = recomp_01C1D6,
    [0x0E0EF] = recomp_01C1DE,
    [0x0E0F1] = recomp_01C1E2,
    [0x0E0F4] = recomp_01C1E8,
    [0x0E0F7] = recomp_01C1EE,
    [0x0E0F8] = recomp_01C1F0,
    [0x0E11B] = recomp_01C236,
    [0x0E11E] = recomp_01C23C,
    [0x0E124] = recomp_01C248,
    [0x0E129] = recomp_01C252,
    [0x0E12C] = recomp_01C258,
    [0x0E12F] = recomp_01C25E,
    [0x0E135] = recomp_01C26A,
    [0x0E13A] = recomp_01C274,
    [0x0E13D] = recomp_01C27A,
    [0x0E140] = recomp_01C280,
    [0x0E148] = recomp_01C290,
    [0x0E149] = recomp_01C292,
    [0x0E14B] = recomp_01C296,
    [0x0E14C] = recomp_01C298,
    [0x0E14D] = recomp_01C29A,
    [0x0E16B] = recomp_01C2D6,
    [0x0E177] = recomp_01C2EE,
    [0x0E17A] = recomp_01C2F4,
    [0x0E17D] = recomp_01C2FA,
    [0x0E198] = recomp_01C330,
    [0x0E19C] = recomp_01C338,
    [0x0E1A0] = recomp_01C340,
    [0x0E1A9] = recomp_01C352,
    [0x0E254] = recomp_01C4A8,
    [0x0E256] = recomp_01C4AC,
    [0x0E25A] = recomp_01C4B4,
    [0x0E25C] = recomp_01C4B8,
    [0x0E25D] = recomp_01C4BA,
    [0x0E356] = recomp_01C6AC,
    [0x0E359] = recomp_01C6B2,
    [0x0E35C] = recomp_01C6B8,
    [0x0E365] = recomp_01C6CA,
    [0x0E36E] = recomp_01C6DC,
    [0x0E375] = recomp_01C6EA,
    [0x0E376] = recomp_01C6EC,
    [0x0E379] = recomp_01C6F2,
    [0x0E37C] = recomp_01C6F8,
    [0x0E385] = recomp_01C70A,
    [0x0E38E] = recomp_01C71C,
    [0x0E395] = recomp_01C72A,
    [0x0E396] = recomp_01C72C,
    [0x0E3A6] = recomp_01C74C,
    [0x0E3B6] = recomp_01C76C,
    [0x0E3BD] = recomp_01C77A,
    [0x0E3C2] = recomp_01C784,
    [0x0E3C9] = recomp_01C792,
    [0x0E3CE] = recomp_01C79C,
    [0x0E3D9] = recomp_01C7B2,
    [0x0E3DE] = recomp_01C7BC,
    [0x0E3E2] = recomp_01C7C4,
    [0x0E3E6] = recomp_01C7CC,
    [0x0E3F6] = recomp_01C7EC,
    [0x0E3FD] = recomp_01C7FA,
    [0x0E402] = recomp_01C804,
    [0x0E406] = recomp_01C80C,
    [0x0E411] = recomp_01C822,
    [0x0E416] = recomp_01C82C,
    [0x0E419] = recomp_01C832,
    [0x0E41C] = recomp_01C838,
    [0x0E42C] = recomp_01C858,
    [0x0E43C] = recomp_01C878,
    [0x0E443] = recomp_01C886,
    [0x0E448] = recomp_01C890,
    [0x0E44F] = recomp_01C89E,
    [0x0E454] = recomp_01C8A8,
    [0x0E45F] = recomp_01C8BE,
    [0x0E464] = recomp_01C8C8,
    [0x0E468] = recomp_01C8D0,
    [0x0E46A] = recomp_01C8D4,
    [0x0E47C] = recomp_01C8F8,
    [0x0E48C] = recomp_01C918,
    [0x0E48D] = recomp_01C91A,
    [0x0E492] = recomp_01C924,
    [0x0E499] = recomp_01C932,
    [0x0E4A1] = recomp_01C942,
    [0x0E4A4] = recomp_01C948,
    [0x0E4C4] = recomp_01C988,
    [0x0E4C6] = recomp_01C98C,
    [0x0E4CA] = recomp_01C994,
    [0x0E4CF] = recomp_01C99E,
    [0x0E4D0] = recomp_01C9A0,
    [0x0E4D3] = recomp_01C9A6,
    [0x0E4D6] = recomp_01C9AC,
    [0x0E4D9] = recomp_01C9B2,
    [0x0E4E7] = recomp_01C9CE,
    [0x0E4F6] = recomp_01C9EC,
    [0x0E4F7] = recomp_01C9EE,
    [0x0E4FB] = recomp_01C9F6,
    [0x0E502] = recomp_01CA04,
    [0x0E503] = recomp_01CA06,
    [0x0E506] = recomp_01CA0C,
    [0x0E508] = recomp_01CA10,
    [0x0E509] = recomp_01CA12,
    [0x0E50B] = recomp_01CA16,
    [0x0E511] = recomp_01CA22,
    [0x0E516] = recomp_01CA2C,
    [0x0E51C] = recomp_01CA38,
    [0x0E523] = recomp_01CA46,
    [0x0E534] = recomp_01CA68,
    [0x0E537] = recomp_01CA6E,
    [0x0E545] = recomp_01CA8A,
    [0x0E549] = recomp_01CA92,
    [0x0E54F] = recomp_01CA9E,
    [0x0E553] = recomp_01CAA6,
    [0x0E557] = recomp_01CAAE,
    [0x0E558] = recomp_01CAB0,
    [0x0E55C] = recomp_01CAB8,
    [0x0E562] = recomp_01CAC4,
    [0x0E566] = recomp_01CACC,
    [0x0E56A] = recomp_01CAD4,
    [0x0E56B] = recomp_01CAD6,
    [0x0E56F] = recomp_01CADE,
    [0x0E570] = recomp_01CAE0,
    [0x0E572] = recomp_01CAE4,
    [0x0E574] = recomp_01CAE8,
    [0x0E576] = recomp_01CAEC,
    [0x0E57B] = recomp_01CAF6,
    [0x0E57E] = recomp_01CAFC,
    [0x0E580] = recomp_01CB00,
    [0x0E581] = recomp_01CB02,
    [0x0E587] = recomp_01CB0E,
    [0x0E58F] = recomp_01CB1E,
    [0x0E593] = recomp_01CB26,
    [0x0E5A6] = recomp_01CB4C,
    [0x0E5A8] = recomp_01CB50,
    [0x0E5A9] = recomp_01CB52,
    [0x0E5AD] = recomp_01CB5A,
    [0x0E5B2] = recomp_01CB64,
    [0x0E5B3] = recomp_01CB66,
    [0x0E5B6] = recomp_01CB6C,
    [0x0E5B9] = recomp_01CB72,
    [0x0E5BC] = recomp_01CB78,
    [0x0E5CA] = recomp_01CB94,
    [0x0E5D9] = recomp_01CBB2,
    [0x0E5DA] = recomp_01CBB4,
    [0x0E5DE] = recomp_01CBBC,
    [0x0E5E0] = recomp_01CBC0,
    [0x0E5E1] = recomp_01CBC2,
    [0x0E5E3] = recomp_01CBC6,
    [0x0E5E5] = recomp_01CBCA,
    [0x0E5EA] = recomp_01CBD4,
    [0x0E5EE] = recomp_01CBDC,
    [0x0E5EF] = recomp_01CBDE,
    [0x0E5FB] = recomp_01CBF6,
    [0x0E600] = recomp_01CC00,
    [0x0E607] = recomp_01CC0E,
    [0x0E60E] = recomp_01CC1C,
    [0x0E60F] = recomp_01CC1E,
    [0x0E618] = recomp_01CC30,
    [0x0E61B] = recomp_01CC36,
    [0x0E62B] = recomp_01CC56,
    [0x0E639] = recomp_01CC72,
    [0x0E647] = recomp_01CC8E,
    [0x0E648] = recomp_01CC90,
    [0x0E64A] = recomp_01CC94,
    [0x0E64D] = recomp_01CC9A,
    [0x0E64F] = recomp_01CC9E,
    [0x0E652] = recomp_01CCA4,
    [0x0E653] = recomp_01CCA6,
    [0x0E65A] = recomp_01CCB4,
    [0x0E65E] = recomp_01CCBC,
    [0x0E661] = recomp_01CCC2,
    [0x0E663] = recomp_01CCC6,
    [0x0E666] = recomp_01CCCC,
    [0x0E667] = recomp_01CCCE,
    [0x0E670] = recomp_01CCE0,
    [0x0E672] = recomp_01CCE4,
    [0x0E675] = recomp_01CCEA,
    [0x0E686] = recomp_01CD0C,
    [0x0E697] = recomp_01CD2E,
    [0x0E6AA] = recomp_01CD54,
    [0x0E6AE] = recomp_01CD5C,
    [0x0E6BB] = recomp_01CD76,
    [0x0E6BD] = recomp_01CD7A,
    [0x0E6C9] = recomp_01CD92,
    [0x0E6CE] = recomp_01CD9C,
    [0x0E6D3] = recomp_01CDA6,
    [0x0E6D4] = recomp_01CDA8,
    [0x0E6D9] = recomp_01CDB2,
    [0x0E6DE] = recomp_01CDBC,
    [0x0E6DF] = recomp_01CDBE,
    [0x0E6E4] = recomp_01CDC8,
    [0x0E6E9] = recomp_01CDD2,
    [0x0E6ED] = recomp_01CDDA,
    [0x0E6FA] = recomp_01CDF4,
    [0x0E6FF] = recomp_01CDFE,
    [0x0E702] = recomp_01CE04,
    [0x0E703] = recomp_01CE06,
    [0x0E704] = recomp_01CE08,
    [0x0E705] = recomp_01CE0A,
    [0x0E706] = recomp_01CE0C,
    [0x0E70C] = recomp_01CE18,
    [0x0E711] = recomp_01CE22,
    [0x0E719] = recomp_01CE32,
    [0x0E71B] = recomp_01CE36,
    [0x0E71C] = recomp_01CE38,
    [0x0E71D] = recomp_01CE3A,
    [0x0E724] = recomp_01CE48,
    [0x0E725] = recomp_01CE4A,
    [0x0E726] = recomp_01CE4C,
    [0x0E728] = recomp_01CE50,
    [0x0E72D] = recomp_01CE5A,
    [0x0E72E] = recomp_01CE5C,
    [0x0E732] = recomp_01CE64,
    [0x0E735] = recomp_01CE6A,
    [0x0E738] = recomp_01CE70,
    [0x0E73B] = recomp_01CE76,
    [0x0E749] = recomp_01CE92,
    [0x0E758] = recomp_01CEB0,
    [0x0E759] = recomp_01CEB2,
    [0x0E75D] = recomp_01CEBA,
    [0x0E763] = recomp_01CEC6,
    [0x0E764] = recomp_01CEC8,
    [0x0E76A] = recomp_01CED4,
    [0x0E76C] = recomp_01CED8,
    [0x0E778] = recomp_01CEF0,
    [0x0E781] = recomp_01CF02,
    [0x0E786] = recomp_01CF0C,
    [0x0E78D] = recomp_01CF1A,
    [0x0E7A1] = recomp_01CF42,
    [0x0E7A7] = recomp_01CF4E,
    [0x0E7AC] = recomp_01CF58,
    [0x0E7B1] = recomp_01CF62,
    [0x0E7BA] = recomp_01CF74,
    [0x0E7BD] = recomp_01CF7A,
    [0x0E7C2] = recomp_01CF84,
    [0x0E7C4] = recomp_01CF88,
    [0x0E7CD] = recomp_01CF9A,
    [0x0E7D0] = recomp_01CFA0,
    [0x0E7D8] = recomp_01CFB0,
    [0x0E7D9] = recomp_01CFB2,
    [0x0E7DE] = recomp_01CFBC,
    [0x0E7E0] = recomp_01CFC0,
    [0x0E7F0] = recomp_01CFE0,
    [0x0E7F8] = recomp_01CFF0,
    [0x0E803] = recomp_01D006,
    [0x0E806] = recomp_01D00C,
    [0x0E812] = recomp_01D024,
    [0x0E815] = recomp_01D02A,
    [0x0E81A] = recomp_01D034,
    [0x0E81D] = recomp_01D03A,
    [0x0E826] = recomp_01D04C,
    [0x0E829] = recomp_01D052,
    [0x0E82C] = recomp_01D058,
    [0x0E82E] = recomp_01D05C,
    [0x0E82F] = recomp_01D05E,
    [0x0E832] = recomp_01D064,
    [0x0E83B] = recomp_01D076,
    [0x0E841] = recomp_01D082,
    [0x0E844] = recomp_01D088,
    [0x0E846] = recomp_01D08C,
    [0x0E847] = recomp_01D08E,
    [0x0E856] = recomp_01D0AC,
    [0x0E85E] = recomp_01D0BC,
    [0x0E861] = recomp_01D0C2,
    [0x0E864] = recomp_01D0C8,
    [0x0E86A] = recomp_01D0D4,
    [0x0E86C] = recomp_01D0D8,
    [0x0E873] = recomp_01D0E6,
    [0x0E876] = recomp_01D0EC,
    [0x0E87B] = recomp_01D0F6,
    [0x0E88A] = recomp_01D114,
    [0x0E88E] = recomp_01D11C,
    [0x0E88F] = recomp_01D11E,
    [0x0E891] = recomp_01D122,
    [0x0E893] = recomp_01D126,
    [0x0E896] = recomp_01D12C,
    [0x0E8A3] = recomp_01D146,
    [0x0E8A6] = recomp_01D14C,
    [0x0E8A8] = recomp_01D150,
    [0x0E8A9] = recomp_01D152,
    [0x0E8BC] = recomp_01D178,
    [0x0E8BF] = recomp_01D17E,
    [0x0E8C2] = recomp_01D184,
    [0x0E8C5] = recomp_01D18A,
    [0x0E8C6] = recomp_01D18C,
    [0x0E8C9] = recomp_01D192,
    [0x0E8CE] = recomp_01D19C,
    [0x0E8D0] = recomp_01D1A0,
    [0x0E8DC] = recomp_01D1B8,
    [0x0E8EC] = recomp_01D1D8,
    [0x0E8EE] = recomp_01D1DC,
    [0x0E8FC] = recomp_01D1F8,
    [0x0E90C] = recomp_01D218,
    [0x0E927] = recomp_01D24E,
    [0x0E942] = recomp_01D284,
    [0x0E945] = recomp_01D28A,
    [0x0E948] = recomp_01D290,
    [0x0E951] = recomp_01D2A2,
    [0x0E956] = recomp_01D2AC,
    [0x0E95D] = recomp_01D2BA,
    [0x0E95F] = recomp_01D2BE,
    [0x0E971] = recomp_01D2E2,
    [0x0E974] = recomp_01D2E8,
    [0x0E97F] = recomp_01D2FE,
    [0x0E982] = recomp_01D304,
    [0x0E98E] = recomp_01D31C,
    [0x0E993] = recomp_01D326,
    [0x0E998] = recomp_01D330,
    [0x0E999] = recomp_01D332,
    [0x0E9B7] = recomp_01D36E,
    [0x0E9BF] = recomp_01D37E,
    [0x0E9C3] = recomp_01D386,
    [0x0E9C6] = recomp_01D38C,
    [0x0E9CA] = recomp_01D394,
    [0x0E9CD] = recomp_01D39A,
    [0x0E9CE] = recomp_01D39C,
    [0x0E9D5] = recomp_01D3AA,
    [0x0E9DF] = recomp_01D3BE,
    [0x0E9E3] = recomp_01D3C6,
    [0x0E9F4] = recomp_01D3E8,
    [0x0E9F6] = recomp_01D3EC,
    [0x0E9F9] = recomp_01D3F2,
    [0x0E9FA] = recomp_01D3F4,
    [0x0EA03] = recomp_01D406,
    [0x0EA08] = recomp_01D410,
    [0x0EA0C] = recomp_01D418,
    [0x0EA10] = recomp_01D420,
    [0x0EA14] = recomp_01D428,
    [0x0EA18] = recomp_01D430,
    [0x0EA1C] = recomp_01D438,
    [0x0EA20] = recomp_01D440,
    [0x0EA24] = recomp_01D448,
    [0x0EA29] = recomp_01D452,
    [0x0EA2D] = recomp_01D45A,
    [0x0EA2E] = recomp_01D45C,
    [0x0EA31] = recomp_01D462,
    [0x0EA32] = recomp_01D464,
    [0x0EA54] = recomp_01D4A8,
    [0x0EA55] = recomp_01D4AA,
    [0x0EA59] = recomp_01D4B2,
    [0x0EA5A] = recomp_01D4B4,
    [0x0EA5E] = recomp_01D4BC,
    [0x0EA62] = recomp_01D4C4,
    [0x0EA63] = recomp_01D4C6,
    [0x0EA6E] = recomp_01D4DC,
    [0x0EA72] = recomp_01D4E4,
    [0x0EA76] = recomp_01D4EC,
    [0x0EA77] = recomp_01D4EE,
    [0x0EA7C] = recomp_01D4F8,
    [0x0EA80] = recomp_01D500,
    [0x0EA81] = recomp_01D502,
    [0x0EA84] = recomp_01D508,
    [0x0EA87] = recomp_01D50E,
    [0x0EA8A] = recomp_01D514,
    [0x0EA98] = recomp_01D530,
    [0x0EAA7] = recomp_01D54E,
    [0x0EAA8] = recomp_01D550,
    [0x0EAAC] = recomp_01D558,
    [0x0EAB2] = recomp_01D564,
    [0x0EAB3] = recomp_01D566,
    [0x0EAB6] = recomp_01D56C,
    [0x0EABD] = recomp_01D57A,
    [0x0EACC] = recomp_01D598,
    [0x0EACF] = recomp_01D59E,
    [0x0EAD3] = recomp_01D5A6,
    [0x0EADF] = recomp_01D5BE,
    [0x0EAE3] = recomp_01D5C6,
    [0x0EAE4] = recomp_01D5C8,
    [0x0EAE7] = recomp_01D5CE,
    [0x0EAE8] = recomp_01D5D0,
    [0x0EAFC] = recomp_01D5F8,
    [0x0EAFD] = recomp_01D5FA,
    [0x0EB00] = recomp_01D600,
    [0x0EB02] = recomp_01D604,
    [0x0EB03] = recomp_01D606,
    [0x0EB15] = recomp_01D62A,
    [0x0EB17] = recomp_01D62E,
    [0x0EB20] = recomp_01D640,
    [0x0EB23] = recomp_01D646,
    [0x0EB27] = recomp_01D64E,
    [0x0EB2B] = recomp_01D656,
    [0x0EB2C] = recomp_01D658,
    [0x0EB31] = recomp_01D662,
    [0x0EB34] = recomp_01D668,
    [0x0EB37] = recomp_01D66E,
    [0x0EB38] = recomp_01D670,
    [0x0EB47] = recomp_01D68E,
    [0x0EB48] = recomp_01D690,
    [0x0EB51] = recomp_01D6A2,
    [0x0EB56] = recomp_01D6AC,
    [0x0EB57] = recomp_01D6AE,
    [0x0EB5C] = recomp_01D6B8,
    [0x0EB5D] = recomp_01D6BA,
    [0x0EB60] = recomp_01D6C0,
    [0x0EB61] = recomp_01D6C2,
    [0x0EB72] = recomp_01D6E4,
    [0x0EB73] = recomp_01D6E6,
    [0x0EB7F] = recomp_01D6FE,
    [0x0EB84] = recomp_01D708,
    [0x0EB93] = recomp_01D726,
    [0x0EB9F] = recomp_01D73E,
    [0x0EBA3] = recomp_01D746,
    [0x0EBA4] = recomp_01D748,
    [0x0EBAA] = recomp_01D754,
    [0x0EBAD] = recomp_01D75A,
    [0x0EBBA] = recomp_01D774,
    [0x0EBBD] = recomp_01D77A,
    [0x0EBC1] = recomp_01D782,
    [0x0EBD6] = recomp_01D7AC,
    [0x0EBD8] = recomp_01D7B0,
    [0x0EBE7] = recomp_01D7CE,
    [0x0EBF2] = recomp_01D7E4,
    [0x0EBFD] = recomp_01D7FA,
    [0x0EC00] = recomp_01D800,
    [0x0EC01] = recomp_01D802,
    [0x0EC0D] = recomp_01D81A,
    [0x0EC10] = recomp_01D820,
    [0x0EC14] = recomp_01D828,
    [0x0EC15] = recomp_01D82A,
    [0x0EC27] = recomp_01D84E,
    [0x0EC38] = recomp_01D870,
    [0x0EC3D] = recomp_01D87A,
    [0x0EC49] = recomp_01D892,
    [0x0EC54] = recomp_01D8A8,
    [0x0EC57] = recomp_01D8AE,
    [0x0EC58] = recomp_01D8B0,
    [0x0EC5F] = recomp_01D8BE,
    [0x0EC63] = recomp_01D8C6,
    [0x0EC64] = recomp_01D8C8,
    [0x0EC67] = recomp_01D8CE,
    [0x0EC6A] = recomp_01D8D4,
    [0x0EC75] = recomp_01D8EA,
    [0x0EC78] = recomp_01D8F0,
    [0x0EC7C] = recomp_01D8F8,
    [0x0EC85] = recomp_01D90A,
    [0x0EC88] = recomp_01D910,
    [0x0EC8B] = recomp_01D916,
    [0x0EC94] = recomp_01D928,
    [0x0EC95] = recomp_01D92A,
    [0x0EC98] = recomp_01D930,
    [0x0ECA1] = recomp_01D942,
    [0x0ECA3] = recomp_01D946,
    [0x0ECA4] = recomp_01D948,
    [0x0ECA7] = recomp_01D94E,
    [0x0ECAF] = recomp_01D95E,
    [0x0ECB2] = recomp_01D964,
    [0x0ECB3] = recomp_01D966,
    [0x0ECB8] = recomp_01D970,
    [0x0ECBA] = recomp_01D974,
    [0x0ECC1] = recomp_01D982,
    [0x0ECC9] = recomp_01D992,
    [0x0ECCC] = recomp_01D998,
    [0x0ECD5] = recomp_01D9AA,
    [0x0ECDC] = recomp_01D9B8,
    [0x0ECEA] = recomp_01D9D4,
    [0x0ECF3] = recomp_01D9E6,
    [0x0ECF8] = recomp_01D9F0,
    [0x0ECF9] = recomp_01D9F2,
    [0x0ECFC] = recomp_01D9F8,
    [0x0ED02] = recomp_01DA04,
    [0x0ED07] = recomp_01DA0E,
    [0x0ED08] = recomp_01DA10,
    [0x0ED0C] = recomp_01DA18,
    [0x0ED0D] = recomp_01DA1A,
    [0x0ED18] = recomp_01DA30,
    [0x0ED1E] = recomp_01DA3C,
    [0x0ED22] = recomp_01DA44,
    [0x0ED23] = recomp_01DA46,
    [0x0ED28] = recomp_01DA50,
    [0x0ED2B] = recomp_01DA56,
    [0x0ED2F] = recomp_01DA5E,
    [0x0ED30] = recomp_01DA60,
    [0x0ED33] = recomp_01DA66,
    [0x0ED37] = recomp_01DA6E,
    [0x0ED43] = recomp_01DA86,
    [0x0ED46] = recomp_01DA8C,
    [0x0ED50] = recomp_01DAA0,
    [0x0ED51] = recomp_01DAA2,
    [0x0ED61] = recomp_01DAC2,
    [0x0ED6A] = recomp_01DAD4,
    [0x0ED6F] = recomp_01DADE,
    [0x0ED73] = recomp_01DAE6,
    [0x0ED77] = recomp_01DAEE,
    [0x0ED7D] = recomp_01DAFA,
    [0x0ED81] = recomp_01DB02,
    [0x0ED82] = recomp_01DB04,
    [0x0ED85] = recomp_01DB0A,
    [0x0ED89] = recomp_01DB12,
    [0x0ED92] = recomp_01DB24,
    [0x0ED95] = recomp_01DB2A,
    [0x0ED9A] = recomp_01DB34,
    [0x0EDA9] = recomp_01DB52,
    [0x0EDAB] = recomp_01DB56,
    [0x0EDAC] = recomp_01DB58,
    [0x0EDB5] = recomp_01DB6A,
    [0x0EDB9] = recomp_01DB72,
    [0x0EDBA] = recomp_01DB74,
    [0x0EDC0] = recomp_01DB80,
    [0x0EDC3] = recomp_01DB86,
    [0x0EDC6] = recomp_01DB8C,
    [0x0EDCA] = recomp_01DB94,
    [0x0EDCF] = recomp_01DB9E,
    [0x0EDD2] = recomp_01DBA4,
    [0x0EDD5] = recomp_01DBAA,
    [0x0EDD6] = recomp_01DBAC,
    [0x0EDE2] = recomp_01DBC4,
    [0x0EDE5] = recomp_01DBCA,
    [0x0EDF4] = recomp_01DBE8,
    [0x0EDF6] = recomp_01DBEC,
    [0x0EDF9] = recomp_01DBF2,
    [0x0EDFA] = recomp_01DBF4,
    [0x0EE03] = recomp_01DC06,
    [0x0EE08] = recomp_01DC10,
    [0x0EE0C] = recomp_01DC18,
    [0x0EE10] = recomp_01DC20,
    [0x0EE15] = recomp_01DC2A,
    [0x0EE19] = recomp_01DC32,
    [0x0EE1A] = recomp_01DC34,
    [0x0EE1D] = recomp_01DC3A,
    [0x0EE1E] = recomp_01DC3C,
    [0x0EE40] = recomp_01DC80,
    [0x0EE41] = recomp_01DC82,
    [0x0EE45] = recomp_01DC8A,
    [0x0EE46] = recomp_01DC8C,
    [0x0EE4A] = recomp_01DC94,
    [0x0EE51] = recomp_01DCA2,
    [0x0EE54] = recomp_01DCA8,
    [0x0EE55] = recomp_01DCAA,
    [0x0EE58] = recomp_01DCB0,
    [0x0EE5C] = recomp_01DCB8,
    [0x0EE5D] = recomp_01DCBA,
    [0x0EE60] = recomp_01DCC0,
    [0x0EE64] = recomp_01DCC8,
    [0x0EE6D] = recomp_01DCDA,
    [0x0EE70] = recomp_01DCE0,
    [0x0EE76] = recomp_01DCEC,
    [0x0EE77] = recomp_01DCEE,
    [0x0EE7F] = recomp_01DCFE,
    [0x0EE83] = recomp_01DD06,
    [0x0EE89] = recomp_01DD12,
    [0x0EE8C] = recomp_01DD18,
    [0x0EE8F] = recomp_01DD1E,
    [0x0EE99] = recomp_01DD32,
    [0x0EE9D] = recomp_01DD3A,
    [0x0EEA3] = recomp_01DD46,
    [0x0EEB0] = recomp_01DD60,
    [0x0EEBC] = recomp_01DD78,
    [0x0EECD] = recomp_01DD9A,
    [0x0EED8] = recomp_01DDB0,
    [0x0EEDD] = recomp_01DDBA,
    [0x0EEE0] = recomp_01DDC0,
    [0x0EEE5] = recomp_01DDCA,
    [0x0EEE6] = recomp_01DDCC,
    [0x0EEEB] = recomp_01DDD6,
    [0x0EEEE] = recomp_01DDDC,
    [0x0EEF1] = recomp_01DDE2,
    [0x0EF00] = recomp_01DE00,
    [0x0EF0C] = recomp_01DE18,
    [0x0EF0F] = recomp_01DE1E,
    [0x0EF12] = recomp_01DE24,
    [0x0EF1B] = recomp_01DE36,
    [0x0EF1E] = recomp_01DE3C,
    [0x0EF3E] = recomp_01DE7C,
    [0x0EF49] = recomp_01DE92,
    [0x0EF4E] = recomp_01DE9C,
    [0x0EF54] = recomp_01DEA8,
    [0x0EF59] = recomp_01DEB2,
    [0x0EF5A] = recomp_01DEB4,
    [0x0EF5F] = recomp_01DEBE,
    [0x0EFB2] = recomp_01DF64,
    [0x0EFB9] = recomp_01DF72,
    [0x0EFBC] = recomp_01DF78,
    [0x0EFBF] = recomp_01DF7E,
    [0x0EFCC] = recomp_01DF98,
    [0x0EFEA] = recomp_01DFD4,
    [0x0EFEB] = recomp_01DFD6,
    [0x0EFEF] = recomp_01DFDE,
    [0x0EFFB] = recomp_01DFF6,
    [0x0EFFC] = recomp_01DFF8,
    [0x0EFFF] = recomp_01DFFE,
    [0x0F00B] = recomp_01E016,
    [0x0F010] = recomp_01E020,
    [0x0F026] = recomp_01E04C,
    [0x0F02A] = recomp_01E054,
    [0x0F02B] = recomp_01E056,
    [0x0F048] = recomp_01E090,
    [0x0F054] = recomp_01E0A8,
    [0x0F057] = recomp_01E0AE,
    [0x0F066] = recomp_01E0CC,
    [0x0F068] = recomp_01E0D0,
    [0x0F06B] = recomp_01E0D6,
    [0x0F06C] = recomp_01E0D8,
    [0x0F075] = recomp_01E0EA,
    [0x0F07A] = recomp_01E0F4,
    [0x0F087] = recomp_01E10E,
    [0x0F08B] = recomp_01E116,
    [0x0F08C] = recomp_01E118,
    [0x0F08F] = recomp_01E11E,
    [0x0F090] = recomp_01E120,
    [0x0F0B2] = recomp_01E164,
    [0x0F0B3] = recomp_01E166,
    [0x0F0B7] = recomp_01E16E,
    [0x0F0B8] = recomp_01E170,
    [0x0F0BC] = recomp_01E178,
    [0x0F0C3] = recomp_01E186,
    [0x0F0C6] = recomp_01E18C,
    [0x0F0C7] = recomp_01E18E,
    [0x0F0CA] = recomp_01E194,
    [0x0F0CE] = recomp_01E19C,
    [0x0F0CF] = recomp_01E19E,
    [0x0F0D2] = recomp_01E1A4,
    [0x0F0D6] = recomp_01E1AC,
    [0x0F0E2] = recomp_01E1C4,
    [0x0F0E5] = recomp_01E1CA,
    [0x0F0EB] = recomp_01E1D6,
    [0x0F0EC] = recomp_01E1D8,
    [0x0F0F4] = recomp_01E1E8,
    [0x0F0F8] = recomp_01E1F0,
    [0x0F0FE] = recomp_01E1FC,
    [0x0F105] = recomp_01E20A,
    [0x0F10D] = recomp_01E21A,
    [0x0F11C] = recomp_01E238,
    [0x0F11E] = recomp_01E23C,
    [0x0F120] = recomp_01E240,
    [0x0F123] = recomp_01E246,
    [0x0F124] = recomp_01E248,
    [0x0F133] = recomp_01E266,
    [0x0F134] = recomp_01E268,
    [0x0F13A] = recomp_01E274,
    [0x0F13E] = recomp_01E27C,
    [0x0F141] = recomp_01E282,
    [0x0F147] = recomp_01E28E,
    [0x0F14A] = recomp_01E294,
    [0x0F14C] = recomp_01E298,
    [0x0F14F] = recomp_01E29E,
    [0x0F151] = recomp_01E2A2,
    [0x0F153] = recomp_01E2A6,
    [0x0F156] = recomp_01E2AC,
    [0x0F163] = recomp_01E2C6,
    [0x0F166] = recomp_01E2CC,
    [0x0F168] = recomp_01E2D0,
    [0x0F16B] = recomp_01E2D6,
    [0x0F16D] = recomp_01E2DA,
    [0x0F16F] = recomp_01E2DE,
    [0x0F17A] = recomp_01E2F4,
    [0x0F187] = recomp_01E30E,
    [0x0F18A] = recomp_01E314,
    [0x0F190] = recomp_01E320,
    [0x0F193] = recomp_01E326,
    [0x0F19A] = recomp_01E334,
    [0x0F19B] = recomp_01E336,
    [0x0F19E] = recomp_01E33C,
    [0x0F1A7] = recomp_01E34E,
    [0x0F1AA] = recomp_01E354,
    [0x0F1B0] = recomp_01E360,
    [0x0F1B1] = recomp_01E362,
    [0x0F1B6] = recomp_01E36C,
    [0x0F1C6] = recomp_01E38C,
    [0x0F1C8] = recomp_01E390,
    [0x0F1CB] = recomp_01E396,
    [0x0F1CC] = recomp_01E398,
    [0x0F1D2] = recomp_01E3A4,
    [0x0F225] = recomp_01E44A,
    [0x0F228] = recomp_01E450,
    [0x0F23A] = recomp_01E474,
    [0x0F23D] = recomp_01E47A,
    [0x0F249] = recomp_01E492,
    [0x0F24F] = recomp_01E49E,
    [0x0F250] = recomp_01E4A0,
    [0x0F253] = recomp_01E4A6,
    [0x0F25E] = recomp_01E4BC,
    [0x0F276] = recomp_01E4EC,
    [0x0F279] = recomp_01E4F2,
    [0x0F284] = recomp_01E508,
    [0x0F29C] = recomp_01E538,
    [0x0F29F] = recomp_01E53E,
    [0x0F2AA] = recomp_01E554,
    [0x0F2AD] = recomp_01E55A,
    [0x0F2C2] = recomp_01E584,
    [0x0F2C5] = recomp_01E58A,
    [0x0F2D2] = recomp_01E5A4,
    [0x0F2DE] = recomp_01E5BC,
    [0x0F2E2] = recomp_01E5C4,
    [0x0F2E5] = recomp_01E5CA,
    [0x0F2EA] = recomp_01E5D4,
    [0x0F2F1] = recomp_01E5E2,
    [0x0F2F3] = recomp_01E5E6,
    [0x0F306] = recomp_01E60C,
    [0x0F309] = recomp_01E612,
    [0x0F322] = recomp_01E644,
    [0x0F325] = recomp_01E64A,
    [0x0F32B] = recomp_01E656,
    [0x0F335] = recomp_01E66A,
    [0x0F341] = recomp_01E682,
    [0x0F348] = recomp_01E690,
    [0x0F349] = recomp_01E692,
    [0x0F34E] = recomp_01E69C,
    [0x0F34F] = recomp_01E69E,
    [0x0F353] = recomp_01E6A6,
    [0x0F354] = recomp_01E6A8,
    [0x0F363] = recomp_01E6C6,
    [0x0F366] = recomp_01E6CC,
    [0x0F371] = recomp_01E6E2,
    [0x0F373] = recomp_01E6E6,
    [0x0F38E] = recomp_01E71C,
    [0x0F399] = recomp_01E732,
    [0x0F3A6] = recomp_01E74C,
    [0x0F3AB] = recomp_01E756,
    [0x0F3AE] = recomp_01E75C,
    [0x0F3BC] = recomp_01E778,
    [0x0F439] = recomp_01E872,
    [0x0F43C] = recomp_01E878,
    [0x0F440] = recomp_01E880,
    [0x0F444] = recomp_01E888,
    [0x0F447] = recomp_01E88E,
    [0x0F44A] = recomp_01E894,
    [0x0F450] = recomp_01E8A0,
    [0x0F451] = recomp_01E8A2,
    [0x0F455] = recomp_01E8AA,
    [0x0F463] = recomp_01E8C6,
    [0x0F46D] = recomp_01E8DA,
    [0x0F473] = recomp_01E8E6,
    [0x0F476] = recomp_01E8EC,
    [0x0F481] = recomp_01E902,
    [0x0F487] = recomp_01E90E,
    [0x0F48A] = recomp_01E914,
    [0x0F48C] = recomp_01E918,
    [0x0F48D] = recomp_01E91A,
    [0x0F490] = recomp_01E920,
    [0x0F4A3] = recomp_01E946,
    [0x0F4A7] = recomp_01E94E,
    [0x0F4B9] = recomp_01E972,
    [0x0F4C3] = recomp_01E986,
    [0x0F4C9] = recomp_01E992,
    [0x0F4D5] = recomp_01E9AA,
    [0x0F4DB] = recomp_01E9B6,
    [0x0F4E4] = recomp_01E9C8,
    [0x0F4EC] = recomp_01E9D8,
    [0x0F4ED] = recomp_01E9DA,
    [0x0F4F1] = recomp_01E9E2,
    [0x0F4F4] = recomp_01E9E8,
    [0x0F500] = recomp_01EA00,
    [0x0F503] = recomp_01EA06,
    [0x0F509] = recomp_01EA12,
    [0x0F513] = recomp_01EA26,
    [0x0F51C] = recomp_01EA38,
    [0x0F521] = recomp_01EA42,
    [0x0F524] = recomp_01EA48,
    [0x0F547] = recomp_01EA8E,
    [0x0F54F] = recomp_01EA9E,
    [0x0F552] = recomp_01EAA4,
    [0x0F553] = recomp_01EAA6,
    [0x0F556] = recomp_01EAAC,
    [0x0F561] = recomp_01EAC2,
    [0x0F573] = recomp_01EAE6,
    [0x0F57F] = recomp_01EAFE,
    [0x0F596] = recomp_01EB2C,
    [0x0F599] = recomp_01EB32,
    [0x0F59C] = recomp_01EB38,
    [0x0F5AB] = recomp_01EB56,
    [0x0F5AC] = recomp_01EB58,
    [0x0F5B2] = recomp_01EB64,
    [0x0F5BB] = recomp_01EB76,
    [0x0F5BF] = recomp_01EB7E,
    [0x0F5C2] = recomp_01EB84,
    [0x0F5C3] = recomp_01EB86,
    [0x0F5C6] = recomp_01EB8C,
    [0x0F5C9] = recomp_01EB92,
    [0x0F5CE] = recomp_01EB9C,
    [0x0F5CF] = recomp_01EB9E,
    [0x0F5D2] = recomp_01EBA4,
    [0x0F5DF] = recomp_01EBBE,
    [0x0F5E2] = recomp_01EBC4,
    [0x0F61C] = recomp_01EC38,
    [0x0F61F] = recomp_01EC3E,
    [0x0F62E] = recomp_01EC5C,
    [0x0F636] = recomp_01EC6C,
    [0x0F639] = recomp_01EC72,
    [0x0F63C] = recomp_01EC78,
    [0x0F63F] = recomp_01EC7E,
    [0x0F64D] = recomp_01EC9A,
    [0x0F650] = recomp_01ECA0,
    [0x0F65F] = recomp_01ECBE,
    [0x0F667] = recomp_01ECCE,
    [0x0F66A] = recomp_01ECD4,
    [0x0F66D] = recomp_01ECDA,
    [0x0F670] = recomp_01ECE0,
    [0x0F67E] = recomp_01ECFC,
    [0x0F681] = recomp_01ED02,
    [0x0F687] = recomp_01ED0E,
    [0x0F68A] = recomp_01ED14,
    [0x0F68D] = recomp_01ED1A,
    [0x0F68F] = recomp_01ED1E,
    [0x0F696] = recomp_01ED2C,
    [0x0F697] = recomp_01ED2E,
    [0x0F69B] = recomp_01ED36,
    [0x0F69E] = recomp_01ED3C,
    [0x0F6A0] = recomp_01ED40,
    [0x0F6A3] = recomp_01ED46,
    [0x0F6A4] = recomp_01ED48,
    [0x0F6A6] = recomp_01ED4C,
    [0x0F6AA] = recomp_01ED54,
    [0x0F6AE] = recomp_01ED5C,
    [0x0F6B5] = recomp_01ED6A,
    [0x0F6B9] = recomp_01ED72,
    [0x0F6C6] = recomp_01ED8C,
    [0x0F6DF] = recomp_01EDBE,
    [0x0F6E2] = recomp_01EDC4,
    [0x0F6E5] = recomp_01EDCA,
    [0x0F6E6] = recomp_01EDCC,
    [0x0F6EC] = recomp_01EDD8,
    [0x0F6F4] = recomp_01EDE8,
    [0x0F6FC] = recomp_01EDF8,
    [0x0F704] = recomp_01EE08,
    [0x0F70C] = recomp_01EE18,
    [0x0F71E] = recomp_01EE3C,
    [0x0F723] = recomp_01EE46,
    [0x0F72B] = recomp_01EE56,
    [0x0F733] = recomp_01EE66,
    [0x0F73C] = recomp_01EE78,
    [0x0F742] = recomp_01EE84,
    [0x0F748] = recomp_01EE90,
    [0x0F74E] = recomp_01EE9C,
    [0x0F754] = recomp_01EEA8,
    [0x0F75A] = recomp_01EEB4,
    [0x0F760] = recomp_01EEC0,
    [0x0F766] = recomp_01EECC,
    [0x0F767] = recomp_01EECE,
    [0x0F77D] = recomp_01EEFA,
    [0x0F77E] = recomp_01EEFC,
    [0x0F780] = recomp_01EF00,
    [0x0F784] = recomp_01EF08,
    [0x0F79A] = recomp_01EF34,
    [0x0F79F] = recomp_01EF3E,
    [0x0F7AA] = recomp_01EF54,
    [0x0F7B2] = recomp_01EF64,
    [0x0F7BD] = recomp_01EF7A,
    [0x0F7C5] = recomp_01EF8A,
    [0x0F7CA] = recomp_01EF94,
    [0x0F7CD] = recomp_01EF9A,
    [0x0F7D2] = recomp_01EFA4,
    [0x0F7D4] = recomp_01EFA8,
    [0x0F7D9] = recomp_01EFB2,
    [0x0F7DD] = recomp_01EFBA,
    [0x0F7DE] = recomp_01EFBC,
    [0x0F7FF] = recomp_01EFFE,
    [0x0F803] = recomp_01F006,
    [0x0F804] = recomp_01F008,
    [0x0F808] = recomp_01F010,
    [0x0F80B] = recomp_01F016,
    [0x0F80F] = recomp_01F01E,
    [0x0F811] = recomp_01F022,
    [0x0F812] = recomp_01F024,
    [0x0F815] = recomp_01F02A,
    [0x0F827] = recomp_01F04E,
    [0x0F828] = recomp_01F050,
    [0x0F82E] = recomp_01F05C,
    [0x0F83C] = recomp_01F078,
    [0x0F83D] = recomp_01F07A,
    [0x0F842] = recomp_01F084,
    [0x0F843] = recomp_01F086,
    [0x0F844] = recomp_01F088,
    [0x0F847] = recomp_01F08E,
    [0x0F849] = recomp_01F092,
    [0x0F857] = recomp_01F0AE,
    [0x0F85A] = recomp_01F0B4,
    [0x0F85E] = recomp_01F0BC,
    [0x0F862] = recomp_01F0C4,
    [0x0F866] = recomp_01F0CC,
    [0x0F86C] = recomp_01F0D8,
    [0x0F86D] = recomp_01F0DA,
    [0x0F86F] = recomp_01F0DE,
    [0x0F871] = recomp_01F0E2,
    [0x0F873] = recomp_01F0E6,
    [0x0F874] = recomp_01F0E8,
    [0x0F877] = recomp_01F0EE,
    [0x0F87D] = recomp_01F0FA,
    [0x0F880] = recomp_01F100,
    [0x0F882] = recomp_01F104,
    [0x0F885] = recomp_01F10A,
    [0x0F891] = recomp_01F122,
    [0x0F892] = recomp_01F124,
    [0x0F895] = recomp_01F12A,
    [0x0F899] = recomp_01F132,
    [0x0F89C] = recomp_01F138,
    [0x0F89F] = recomp_01F13E,
    [0x0F8A9] = recomp_01F152,
    [0x0F8AA] = recomp_01F154,
    [0x0F8AD] = recomp_01F15A,
    [0x0F8AE] = recomp_01F15C,
    [0x0F8B0] = recomp_01F160,
    [0x0F8B4] = recomp_01F168,
    [0x0F8B5] = recomp_01F16A,
    [0x0F8B8] = recomp_01F170,
    [0x0F8BA] = recomp_01F174,
    [0x0F8BF] = recomp_01F17E,
    [0x0F8C0] = recomp_01F180,
    [0x0F8CC] = recomp_01F198,
    [0x0F8D0] = recomp_01F1A0,
    [0x0F8D3] = recomp_01F1A6,
    [0x0F8D8] = recomp_01F1B0,
    [0x0F8DC] = recomp_01F1B8,
    [0x0F8DD] = recomp_01F1BA,
    [0x0F8E4] = recomp_01F1C8,
    [0x0F8E8] = recomp_01F1D0,
    [0x0F8E9] = recomp_01F1D2,
    [0x0F8F4] = recomp_01F1E8,
    [0x0F8F8] = recomp_01F1F0,
    [0x0F8FC] = recomp_01F1F8,
    [0x0F8FF] = recomp_01F1FE,
    [0x0F903] = recomp_01F206,
    [0x0F904] = recomp_01F208,
    [0x0F905] = recomp_01F20A,
    [0x0F90A] = recomp_01F214,
    [0x0F90D] = recomp_01F21A,
    [0x0F90E] = recomp_01F21C,
    [0x0F913] = recomp_01F226,
    [0x0F916] = recomp_01F22C,
    [0x0F928] = recomp_01F250,
    [0x0F92A] = recomp_01F254,
    [0x0F92F] = recomp_01F25E,
    [0x0F932] = recomp_01F264,
    [0x0F936] = recomp_01F26C,
    [0x0F937] = recomp_01F26E,
    [0x0F93B] = recomp_01F276,
    [0x0F93D] = recomp_01F27A,
    [0x0F93E] = recomp_01F27C,
    [0x0F942] = recomp_01F284,
    [0x0F944] = recomp_01F288,
    [0x0F949] = recomp_01F292,
    [0x0F94C] = recomp_01F298,
    [0x0F950] = recomp_01F2A0,
    [0x0F954] = recomp_01F2A8,
    [0x0F956] = recomp_01F2AC,
    [0x0F95A] = recomp_01F2B4,
    [0x0F95C] = recomp_01F2B8,
    [0x0F960] = recomp_01F2C0,
    [0x0F964] = recomp_01F2C8,
    [0x0F969] = recomp_01F2D2,
    [0x0F96A] = recomp_01F2D4,
    [0x0F96C] = recomp_01F2D8,
    [0x0F971] = recomp_01F2E2,
    [0x0F975] = recomp_01F2EA,
    [0x0F976] = recomp_01F2EC,
    [0x0F980] = recomp_01F300,
    [0x0F983] = recomp_01F306,
    [0x0F988] = recomp_01F310,
    [0x0F98C] = recomp_01F318,
    [0x0F98F] = recomp_01F31E,
    [0x0F992] = recomp_01F324,
    [0x0F995] = recomp_01F32A,
    [0x0F998] = recomp_01F330,
    [0x0F99B] = recomp_01F336,
    [0x0F99E] = recomp_01F33C,
    [0x0F9A1] = recomp_01F342,
    [0x0F9A6] = recomp_01F34C,
    [0x0F9A8] = recomp_01F350,
    [0x0F9AA] = recomp_01F354,
    [0x0F9AB] = recomp_01F356,
    [0x0F9AD] = recomp_01F35A,
    [0x0F9B0] = recomp_01F360,
    [0x0F9B4] = recomp_01F368,
    [0x0F9B8] = recomp_01F370,
    [0x0F9BC] = recomp_01F378,
    [0x0F9BD] = recomp_01F37A,
    [0x0F9C1] = recomp_01F382,
    [0x0F9D2] = recomp_01F3A4,
    [0x0F9D6] = recomp_01F3AC,
    [0x0F9DA] = recomp_01F3B4,
    [0x0F9DE] = recomp_01F3BC,
    [0x0F9ED] = recomp_01F3DA,
    [0x0FA00] = recomp_01F400,
    [0x0FA01] = recomp_01F402,
    [0x0FA0C] = recomp_01F418,
    [0x0FA10] = recomp_01F420,
    [0x0FA18] = recomp_01F430,
    [0x0FA1B] = recomp_01F436,
    [0x0FA22] = recomp_01F444,
    [0x0FA23] = recomp_01F446,
    [0x0FA26] = recomp_01F44C,
    [0x0FA2B] = recomp_01F456,
    [0x0FA94] = recomp_01F528,
    [0x0FA99] = recomp_01F532,
    [0x0FA9E] = recomp_01F53C,
    [0x0FAA1] = recomp_01F542,
    [0x0FAA3] = recomp_01F546,
    [0x0FAA7] = recomp_01F54E,
    [0x0FAAA] = recomp_01F554,
    [0x0FAAC] = recomp_01F558,
    [0x0FAAD] = recomp_01F55A,
    [0x0FAB8] = recomp_01F570,
    [0x0FABC] = recomp_01F578,
    [0x0FAC8] = recomp_01F590,
    [0x0FAD3] = recomp_01F5A6,
    [0x0FAD7] = recomp_01F5AE,
    [0x0FAE3] = recomp_01F5C6,
    [0x0FAE7] = recomp_01F5CE,
    [0x0FAF3] = recomp_01F5E6,
    [0x0FAF7] = recomp_01F5EE,
    [0x0FB03] = recomp_01F606,
    [0x0FB0A] = recomp_01F614,
    [0x0FB19] = recomp_01F632,
    [0x0FB21] = recomp_01F642,
    [0x0FB26] = recomp_01F64C,
    [0x0FB27] = recomp_01F64E,
    [0x0FB2D] = recomp_01F65A,
    [0x0FB31] = recomp_01F662,
    [0x0FB33] = recomp_01F666,
    [0x0FB37] = recomp_01F66E,
    [0x0FB3B] = recomp_01F676,
    [0x0FB40] = recomp_01F680,
    [0x0FB41] = recomp_01F682,
    [0x0FB44] = recomp_01F688,
    [0x0FB47] = recomp_01F68E,
    [0x0FB48] = recomp_01F690,
    [0x0FB4E] = recomp_01F69C,
    [0x0FB52] = recomp_01F6A4,
    [0x0FB54] = recomp_01F6A8,
    [0x0FB59] = recomp_01F6B2,
    [0x0FB5E] = recomp_01F6BC,
    [0x0FB63] = recomp_01F6C6,
    [0x0FB67] = recomp_01F6CE,
    [0x0FB6B] = recomp_01F6D6,
    [0x0FB70] = recomp_01F6E0,
    [0x0FB71] = recomp_01F6E2,
    [0x0FB7D] = recomp_01F6FA,
    [0x0FB82] = recomp_01F704,
    [0x0FB86] = recomp_01F70C,
    [0x0FB94] = recomp_01F728,
    [0x0FBA4] = recomp_01F748,
    [0x0FBAD] = recomp_01F75A,
    [0x0FBBF] = recomp_01F77E,
    [0x0FBC6] = recomp_01F78C,
    [0x0FBD4] = recomp_01F7A8,
    [0x0FBD6] = recomp_01F7AC,
    [0x0FBDA] = recomp_01F7B4,
    [0x0FBDD] = recomp_01F7BA,
    [0x0FBE1] = recomp_01F7C2,
    [0x0FBE3] = recomp_01F7C6,
    [0x0FBEF] = recomp_01F7DE,
    [0x0FBF2] = recomp_01F7E4,
    [0x0FBF5] = recomp_01F7EA,
    [0x0FBF7] = recomp_01F7EE,
    [0x0FBFB] = recomp_01F7F6,
    [0x0FBFE] = recomp_01F7FC,
    [0x0FC01] = recomp_01F802,
    [0x0FC02] = recomp_01F804,
    [0x0FC06] = recomp_01F80C,
    [0x0FC09] = recomp_01F812,
    [0x0FC0D] = recomp_01F81A,
    [0x0FC0E] = recomp_01F81C,
    [0x0FC1E] = recomp_01F83C,
    [0x0FC20] = recomp_01F840,
    [0x0FC2C] = recomp_01F858,
    [0x0FC2D] = recomp_01F85A,
    [0x0FC31] = recomp_01F862,
    [0x0FC3A] = recomp_01F874,
    [0x0FC49] = recomp_01F892,
    [0x0FC51] = recomp_01F8A2,
    [0x0FC54] = recomp_01F8A8,
    [0x0FC5B] = recomp_01F8B6,
    [0x0FC61] = recomp_01F8C2,
    [0x0FC68] = recomp_01F8D0,
    [0x0FC75] = recomp_01F8EA,
    [0x0FC77] = recomp_01F8EE,
    [0x0FC84] = recomp_01F908,
    [0x0FC88] = recomp_01F910,
    [0x0FC8B] = recomp_01F916,
    [0x0FC8C] = recomp_01F918,
    [0x0FC91] = recomp_01F922,
    [0x0FC92] = recomp_01F924,
    [0x0FC96] = recomp_01F92C,
    [0x0FCA3] = recomp_01F946,
    [0x0FCA8] = recomp_01F950,
    [0x0FCB5] = recomp_01F96A,
    [0x0FCC1] = recomp_01F982,
    [0x0FCC5] = recomp_01F98A,
    [0x0FCD2] = recomp_01F9A4,
    [0x0FCD6] = recomp_01F9AC,
    [0x0FCE1] = recomp_01F9C2,
    [0x0FCE3] = recomp_01F9C6,
    [0x0FCEB] = recomp_01F9D6,
    [0x0FCF1] = recomp_01F9E2,
    [0x0FCF7] = recomp_01F9EE,
    [0x0FCFA] = recomp_01F9F4,
    [0x0FCFD] = recomp_01F9FA,
    [0x0FD05] = recomp_01FA0A,
    [0x0FD09] = recomp_01FA12,
    [0x0FD0B] = recomp_01FA16,
    [0x0FD0D] = recomp_01FA1A,
    [0x0FD0F] = recomp_01FA1E,
    [0x0FD13] = recomp_01FA26,
    [0x0FD15] = recomp_01FA2A,
    [0x0FD16] = recomp_01FA2C,
    [0x0FD1A] = recomp_01FA34,
    [0x0FD1C] = recomp_01FA38,
    [0x0FD1D] = recomp_01FA3A,
    [0x0FD22] = recomp_01FA44,
    [0x0FD23] = recomp_01FA46,
    [0x0FD26] = recomp_01FA4C,
    [0x0FD39] = recomp_01FA72,
    [0x0FD3D] = recomp_01FA7A,
    [0x0FD40] = recomp_01FA80,
    [0x0FD43] = recomp_01FA86,
    [0x0FD44] = recomp_01FA88,
    [0x0FD47] = recomp_01FA8E,
    [0x0FD49] = recomp_01FA92,
    [0x0FD4C] = recomp_01FA98,
    [0x0FD4E] = recomp_01FA9C,
    [0x0FD73] = recomp_01FAE6,
    [0x0FD76] = recomp_01FAEC,
    [0x0FD7B] = recomp_01FAF6,
    [0x0FD80] = recomp_01FB00,
    [0x0FD85] = recomp_01FB0A,
    [0x0FD8A] = recomp_01FB14,
    [0x0FD8F] = recomp_01FB1E,
    [0x0FD90] = recomp_01FB20,
    [0x0FD96] = recomp_01FB2C,
    [0x0FDA0] = recomp_01FB40,
    [0x0FDA3] = recomp_01FB46,
    [0x0FDA5] = recomp_01FB4A,
    [0x0FDB2] = recomp_01FB64,
    [0x0FDB5] = recomp_01FB6A,
    [0x0FDB7] = recomp_01FB6E,
    [0x0FDBC] = recomp_01FB78,
    [0x0FDE4] = recomp_01FBC8,
    [0x0FDEB] = recomp_01FBD6,
    [0x0FDED] = recomp_01FBDA,
    [0x0FDEE] = recomp_01FBDC,
    [0x0FDF0] = recomp_01FBE0,
    [0x0FDF8] = recomp_01FBF0,
    [0x0FDFC] = recomp_01FBF8,
    [0x0FDFD] = recomp_01FBFA,
    [0x0FE05] = recomp_01FC0A,
    [0x0FE09] = recomp_01FC12,
    [0x0FE0A] = recomp_01FC14,
    [0x0FE0C] = recomp_01FC18,
    [0x0FE0D] = recomp_01FC1A,
    [0x0FE10] = recomp_01FC20,
    [0x0FE13] = recomp_01FC26,
    [0x0FE16] = recomp_01FC2C,
    [0x0FE18] = recomp_01FC30,
    [0x0FE21] = recomp_01FC42,
    [0x0FE24] = recomp_01FC48,
    [0x0FE25] = recomp_01FC4A,
    [0x0FE3C] = recomp_01FC78,
    [0x0FE3F] = recomp_01FC7E,
    [0x0FE42] = recomp_01FC84,
    [0x0FE44] = recomp_01FC88,
    [0x0FE45] = recomp_01FC8A,
    [0x0FEDF] = recomp_01FDBE,
    [0x0FEE3] = recomp_01FDC6,
    [0x0FEE7] = recomp_01FDCE,
    [0x0FEEA] = recomp_01FDD4,
    [0x0FEEE] = recomp_01FDDC,
    [0x0FF1D] = recomp_01FE3A,
    [0x0FF24] = recomp_01FE48,
    [0x0FF43] = recomp_01FE86,
    [0x0FF54] = recomp_01FEA8,
    [0x0FF56] = recomp_01FEAC,
    [0x0FFF8] = recomp_01FFF0,
    [0x10002] = recomp_020004,
    [0x10004] = recomp_020008,
    [0x10410] = recomp_020820,
    [0x10877] = recomp_0210EE,
    [0x108DD] = recomp_0211BA,
    [0x108E2] = recomp_0211C4,
    [0x108E7] = recomp_0211CE,
    [0x108EC] = recomp_0211D8,
    [0x108F1] = recomp_0211E2,
    [0x108F4] = recomp_0211E8,
    [0x10C1C] = recomp_021838,
    [0x10C1F] = recomp_02183E,
    [0x1181E] = recomp_02303C,
    [0x11823] = recomp_023046,
    [0x11825] = recomp_02304A,
    [0x11C31] = recomp_023862,
    [0x11C3B] = recomp_023876,
    [0x11C46] = recomp_02388C,
    [0x11D8C] = recomp_023B18,
    [0x11DC0] = recomp_023B80,
    [0x11DC3] = recomp_023B86,
    [0x11DC4] = recomp_023B88,
    [0x17FF6] = recomp_02FFEC,
    [0x17FFD] = recomp_02FFFA,
    [0x1800F] = recomp_03001E,
    [0x18011] = recomp_030022,
    [0x18012] = recomp_030024,
    [0x1801C] = recomp_030038,
    [0x1801F] = recomp_03003E,
    [0x18020] = recomp_030040,
    [0x18024] = recomp_030048,
    [0x1B164] = recomp_0362C8,
    [0x1B169] = recomp_0362D2,
    [0x1B178] = recomp_0362F0,
    [0x1B182] = recomp_036304,
    [0x1B185] = recomp_03630A,
    [0x1B187] = recomp_03630E,
    [0x1B18B] = recomp_036316,
    [0x1B18E] = recomp_03631C,
    [0x1B19C] = recomp_036338,
    [0x1B19D] = recomp_03633A,
    [0x1B1A9] = recomp_036352,
    [0x1B1AD] = recomp_03635A,
    [0x1B1AF] = recomp_03635E,
    [0x1B1B0] = recomp_036360,
    [0x1B1F5] = recomp_0363EA,
    [0x1B1F9] = recomp_0363F2,
    [0x1B1FB] = recomp_0363F6,
    [0x1B1FD] = recomp_0363FA,
    [0x1B201] = recomp_036402,
    [0x1B211] = recomp_036422,
    [0x1B21B] = recomp_036436,
    [0x1B223] = recomp_036446,
    [0x1B22F] = recomp_03645E,
    [0x1B231] = recomp_036462,
    [0x1B251] = recomp_0364A2,
    [0x1B255] = recomp_0364AA,
    [0x1B257] = recomp_0364AE,
    [0x1B25D] = recomp_0364BA,
    [0x1B261] = recomp_0364C2,
    [0x1B26B] = recomp_0364D6,
    [0x1B28B] = recomp_036516,
    [0x1B29D] = recomp_03653A,
    [0x1B2AD] = recomp_03655A,
    [0x1B2CD] = recomp_03659A,
    [0x1B2E3] = recomp_0365C6,
    [0x1B2F1] = recomp_0365E2,
    [0x1B2F7] = recomp_0365EE,
    [0x1B2FF] = recomp_0365FE,
    [0x1B319] = recomp_036632,
    [0x1B323] = recomp_036646,
    [0x1B32D] = recomp_03665A,
    [0x1B337] = recomp_03666E,
    [0x1B341] = recomp_036682,
    [0x1B355] = recomp_0366AA,
    [0x1B36B] = recomp_0366D6,
    [0x1B381] = recomp_036702,
    [0x1C3A8] = recomp_038750,
    [0x1C3B5] = recomp_03876A,
    [0x1C3B7] = recomp_03876E,
    [0x1C3BA] = recomp_038774,
    [0x1C3BE] = recomp_03877C,
    [0x1C3C1] = recomp_038782,
    [0x1C3C6] = recomp_03878C,
    [0x1C3CA] = recomp_038794,
    [0x1C3EB] = recomp_0387D6,
    [0x1C489] = recomp_038912,
    [0x1C48B] = recomp_038916,
    [0x1C48E] = recomp_03891C,
    [0x1C493] = recomp_038926,
    [0x1C496] = recomp_03892C,
    [0x20000] = recomp_040000,
    [0x20004] = recomp_040008,
    [0x2000D] = recomp_04001A,
    [0x20012] = recomp_040024,
    [0x20015] = recomp_04002A,
    [0x2022F] = recomp_04045E,
    [0x22957] = recomp_0452AE,
    [0x2295A] = recomp_0452B4,
    [0x22964] = recomp_0452C8,
    [0x22967] = recomp_0452CE,
    [0x28000] = recomp_050000,
    [0x28004] = recomp_050008,
    [0x28007] = recomp_05000E,
    [0x28013] = recomp_050026,
    [0x28018] = recomp_050030,
    [0x2801B] = recomp_050036,
    [0x28022] = recomp_050044,
    [0x2806C] = recomp_0500D8,
    [0x2808B] = recomp_050116,
    [0x28095] = recomp_05012A,
    [0x2809A] = recomp_050134,
    [0x2809B] = recomp_050136,
    [0x2809D] = recomp_05013A,
    [0x280A1] = recomp_050142,
    [0x280A7] = recomp_05014E,
    [0x280B5] = recomp_05016A,
    [0x280BB] = recomp_050176,
    [0x280BE] = recomp_05017C,
    [0x280BF] = recomp_05017E,
    [0x280C5] = recomp_05018A,
    [0x28468] = recomp_0508D0,
    [0x286D9] = recomp_050DB2,
    [0x286DB] = recomp_050DB6,
    [0x286E1] = recomp_050DC2,
    [0x286E2] = recomp_050DC4,
    [0x286E4] = recomp_050DC8,
    [0x286EA] = recomp_050DD4,
    [0x28729] = recomp_050E52,
    [0x2872B] = recomp_050E56,
    [0x28730] = recomp_050E60,
    [0x28734] = recomp_050E68,
    [0x28743] = recomp_050E86,
    [0x28744] = recomp_050E88,
    [0x2874B] = recomp_050E96,
    [0x2874C] = recomp_050E98,
    [0x2874D] = recomp_050E9A,
    [0x28754] = recomp_050EA8,
    [0x28755] = recomp_050EAA,
    [0x28756] = recomp_050EAC,
    [0x2875D] = recomp_050EBA,
    [0x2875E] = recomp_050EBC,
    [0x2875F] = recomp_050EBE,
    [0x28765] = recomp_050ECA,
    [0x287A2] = recomp_050F44,
    [0x287A6] = recomp_050F4C,
    [0x287A7] = recomp_050F4E,
    [0x287B7] = recomp_050F6E,
    [0x287B8] = recomp_050F70,
    [0x287B9] = recomp_050F72,
    [0x287C0] = recomp_050F80,
    [0x287D3] = recomp_050FA6,
    [0x28B7A] = recomp_0516F4,
    [0x28B7D] = recomp_0516FA,
    [0x28B8B] = recomp_051716,
    [0x28B8E] = recomp_05171C,
    [0x28B8F] = recomp_05171E,
    [0x28B93] = recomp_051726,
    [0x28BAA] = recomp_051754,
    [0x28BB1] = recomp_051762,
    [0x28BB8] = recomp_051770,
    [0x28BBF] = recomp_05177E,
    [0x28BCA] = recomp_051794,
    [0x28C34] = recomp_051868,
    [0x28C39] = recomp_051872,
    [0x28C4E] = recomp_05189C,
    [0x28C50] = recomp_0518A0,
    [0x28C52] = recomp_0518A4,
    [0x28C54] = recomp_0518A8,
    [0x28C56] = recomp_0518AC,
    [0x28C58] = recomp_0518B0,
    [0x28C5C] = recomp_0518B8,
    [0x28C60] = recomp_0518C0,
    [0x28C64] = recomp_0518C8,
    [0x28C68] = recomp_0518D0,
    [0x28C6D] = recomp_0518DA,
    [0x28C71] = recomp_0518E2,
    [0x28C79] = recomp_0518F2,
    [0x28C81] = recomp_051902,
    [0x28C88] = recomp_051910,
    [0x28C8B] = recomp_051916,
    [0x28C90] = recomp_051920,
    [0x28C95] = recomp_05192A,
    [0x28C99] = recomp_051932,
    [0x28C9B] = recomp_051936,
    [0x28CA4] = recomp_051948,
    [0x28CA8] = recomp_051950,
    [0x28CAC] = recomp_051958,
    [0x28CB3] = recomp_051966,
    [0x28CB4] = recomp_051968,
    [0x28CC0] = recomp_051980,
    [0x28E47] = recomp_051C8E,
    [0x28E4C] = recomp_051C98,
    [0x28E52] = recomp_051CA4,
    [0x28E60] = recomp_051CC0,
    [0x28E62] = recomp_051CC4,
    [0x28E64] = recomp_051CC8,
    [0x28E66] = recomp_051CCC,
    [0x28E68] = recomp_051CD0,
    [0x28E6A] = recomp_051CD4,
    [0x28E6E] = recomp_051CDC,
    [0x28E72] = recomp_051CE4,
    [0x28E76] = recomp_051CEC,
    [0x28E7A] = recomp_051CF4,
    [0x28E7F] = recomp_051CFE,
    [0x28E83] = recomp_051D06,
    [0x28E8A] = recomp_051D14,
    [0x28E8D] = recomp_051D1A,
    [0x28E92] = recomp_051D24,
    [0x28E9A] = recomp_051D34,
    [0x28E9E] = recomp_051D3C,
    [0x28EA3] = recomp_051D46,
    [0x28EA5] = recomp_051D4A,
    [0x28EAE] = recomp_051D5C,
    [0x28EB2] = recomp_051D64,
    [0x28EB6] = recomp_051D6C,
    [0x2BC39] = recomp_057872,
    [0x2BC43] = recomp_057886,
    [0x2BC4D] = recomp_05789A,
    [0x2BC51] = recomp_0578A2,
    [0x2BC54] = recomp_0578A8,
    [0x2BC67] = recomp_0578CE,
    [0x2BC6A] = recomp_0578D4,
    [0x2BC6C] = recomp_0578D8,
    [0x2BC6F] = recomp_0578DE,
    [0x2BC71] = recomp_0578E2,
    [0x2BC74] = recomp_0578E8,
    [0x2BC7C] = recomp_0578F8,
    [0x2BC7D] = recomp_0578FA,
    [0x2BC83] = recomp_057906,
    [0x2BC8C] = recomp_057918,
    [0x2BC8F] = recomp_05791E,
    [0x2BC90] = recomp_057920,
    [0x2BC9A] = recomp_057934,
    [0x2C0F0] = recomp_0581E0,
    [0x2C0F1] = recomp_0581E2,
    [0x2C115] = recomp_05822A,
    [0x2C116] = recomp_05822C,
    [0x2C119] = recomp_058232,
    [0x2C12C] = recomp_058258,
    [0x2C12D] = recomp_05825A,
    [0x2C13E] = recomp_05827C,
    [0x2C141] = recomp_058282,
    [0x2C14C] = recomp_058298,
    [0x2C14F] = recomp_05829E,
    [0x2C152] = recomp_0582A4,
    [0x2C165] = recomp_0582CA,
    [0x2C177] = recomp_0582EE,
    [0x2C178] = recomp_0582F0,
    [0x2C179] = recomp_0582F2,
    [0x2C17A] = recomp_0582F4,
    [0x2C17D] = recomp_0582FA,
    [0x2C182] = recomp_058304,
    [0x2C18C] = recomp_058318,
    [0x2C18D] = recomp_05831A,
    [0x2C18E] = recomp_05831C,
    [0x2C1DD] = recomp_0583BA,
    [0x2C1EC] = recomp_0583D8,
    [0x2C1F1] = recomp_0583E2,
    [0x2C1F5] = recomp_0583EA,
    [0x2C1F8] = recomp_0583F0,
    [0x2C1FB] = recomp_0583F6,
    [0x2C205] = recomp_05840A,
    [0x2C208] = recomp_058410,
    [0x2C20B] = recomp_058416,
    [0x2C35E] = recomp_0586BC,
    [0x2C3B4] = recomp_058768,
    [0x2C3BA] = recomp_058774,
    [0x2C3C2] = recomp_058784,
    [0x2C3CE] = recomp_05879C,
    [0x2C440] = recomp_058880,
    [0x2CAF2] = recomp_0595E4,
    [0x2CAF7] = recomp_0595EE,
    [0x2CAFB] = recomp_0595F6,
    [0x2CAFE] = recomp_0595FC,
    [0x2CAFF] = recomp_0595FE,
    [0x2CB03] = recomp_059606,
    [0x2CB08] = recomp_059610,
    [0x2CB09] = recomp_059612,
    [0x2CB0C] = recomp_059618,
    [0x2CB10] = recomp_059620,
    [0x2CB13] = recomp_059626,
    [0x2CB14] = recomp_059628,
    [0x2CB1C] = recomp_059638,
    [0x2CB28] = recomp_059650,
    [0x2CB2C] = recomp_059658,
    [0x2CB2F] = recomp_05965E,
    [0x2CB32] = recomp_059664,
    [0x2CB3A] = recomp_059674,
    [0x2CB47] = recomp_05968E,
    [0x2CB54] = recomp_0596A8,
    [0x2CB67] = recomp_0596CE,
    [0x2CB68] = recomp_0596D0,
    [0x2CB6C] = recomp_0596D8,
    [0x2CB6D] = recomp_0596DA,
    [0x2CB75] = recomp_0596EA,
    [0x2CB86] = recomp_05970C,
    [0x2CB98] = recomp_059730,
    [0x2CB9C] = recomp_059738,
    [0x2CBA1] = recomp_059742,
    [0x2CBA2] = recomp_059744,
    [0x2CBA3] = recomp_059746,
    [0x2CBA5] = recomp_05974A,
    [0x2CBAD] = recomp_05975A,
    [0x2CBB2] = recomp_059764,
    [0x2CBB3] = recomp_059766,
    [0x2CBB4] = recomp_059768,
    [0x2CBC8] = recomp_059790,
    [0x2CBD0] = recomp_0597A0,
    [0x2CBD5] = recomp_0597AA,
    [0x2CBD6] = recomp_0597AC,
    [0x2CBD7] = recomp_0597AE,
    [0x2CBEB] = recomp_0597D6,
    [0x2CBF0] = recomp_0597E0,
    [0x2CBF2] = recomp_0597E4,
    [0x2CBF3] = recomp_0597E6,
    [0x2CBF6] = recomp_0597EC,
    [0x2CBFD] = recomp_0597FA,
    [0x2CC04] = recomp_059808,
    [0x2CC0A] = recomp_059814,
    [0x2CC0C] = recomp_059818,
    [0x2CC0D] = recomp_05981A,
    [0x2CC0E] = recomp_05981C,
    [0x2CC10] = recomp_059820,
    [0x2CC19] = recomp_059832,
    [0x2CC1B] = recomp_059836,
    [0x2CC1C] = recomp_059838,
    [0x2CC1F] = recomp_05983E,
    [0x2CC26] = recomp_05984C,
    [0x2CC2D] = recomp_05985A,
    [0x2CC33] = recomp_059866,
    [0x2CC35] = recomp_05986A,
    [0x2CC36] = recomp_05986C,
    [0x2CC4A] = recomp_059894,
    [0x2CC4C] = recomp_059898,
    [0x2CC51] = recomp_0598A2,
    [0x2CC53] = recomp_0598A6,
    [0x2CC54] = recomp_0598A8,
    [0x2CC55] = recomp_0598AA,
    [0x2CC59] = recomp_0598B2,
    [0x2CC68] = recomp_0598D0,
    [0x2CC6B] = recomp_0598D6,
    [0x2CC6D] = recomp_0598DA,
    [0x2CC6F] = recomp_0598DE,
    [0x2CC72] = recomp_0598E4,
    [0x2CC74] = recomp_0598E8,
    [0x2CC79] = recomp_0598F2,
    [0x2CC7C] = recomp_0598F8,
    [0x2CC85] = recomp_05990A,
    [0x2CC88] = recomp_059910,
    [0x2CC8B] = recomp_059916,
    [0x2CC95] = recomp_05992A,
    [0x2CCC0] = recomp_059980,
    [0x2CCF3] = recomp_0599E6,
    [0x2CD4C] = recomp_059A98,
    [0x2CD5B] = recomp_059AB6,
    [0x2CD6E] = recomp_059ADC,
    [0x2CD71] = recomp_059AE2,
    [0x2CD7A] = recomp_059AF4,
    [0x2CD7C] = recomp_059AF8,
    [0x2CD80] = recomp_059B00,
    [0x2CD84] = recomp_059B08,
    [0x2CD89] = recomp_059B12,
    [0x2CD8A] = recomp_059B14,
    [0x2CD8F] = recomp_059B1E,
    [0x2CD90] = recomp_059B20,
    [0x2CD95] = recomp_059B2A,
    [0x2CD96] = recomp_059B2C,
    [0x2CD9B] = recomp_059B36,
    [0x2CD9C] = recomp_059B38,
    [0x2CD9E] = recomp_059B3C,
    [0x2CDA0] = recomp_059B40,
    [0x2CDA4] = recomp_059B48,
    [0x2CDF3] = recomp_059BE6,
    [0x2CDF8] = recomp_059BF0,
    [0x2CE99] = recomp_059D32,
    [0x2CE9E] = recomp_059D3C,
    [0x2CE9F] = recomp_059D3E,
    [0x2CEA0] = recomp_059D40,
    [0x2D757] = recomp_05AEAE,
    [0x2DCB3] = recomp_05B966,
    [0x2E7BA] = recomp_05CF74,
    [0x2E7CF] = recomp_05CF9E,
    [0x2E7D2] = recomp_05CFA4,
    [0x2E7D7] = recomp_05CFAE,
    [0x2E7DC] = recomp_05CFB8,
    [0x2E7E2] = recomp_05CFC4,
    [0x2EB36] = recomp_05D66C,
    [0x2EB51] = recomp_05D6A2,
    [0x2EB57] = recomp_05D6AE,
    [0x2EB59] = recomp_05D6B2,
    [0x2ECB3] = recomp_05D966,
    [0x2ECB9] = recomp_05D972,
    [0x2ECD3] = recomp_05D9A6,
    [0x2ECD8] = recomp_05D9B0,
    [0x2ECD9] = recomp_05D9B2,
    [0x2F67F] = recomp_05ECFE,
    [0x2F68B] = recomp_05ED16,
    [0x2FC3B] = recomp_05F876,
    [0x2FC3E] = recomp_05F87C,
    [0x2FC4A] = recomp_05F894,
    [0x2FC4E] = recomp_05F89C,
    [0x2FC5A] = recomp_05F8B4,
    [0x2FC5E] = recomp_05F8BC,
    [0x2FC6A] = recomp_05F8D4,
    [0x2FC6E] = recomp_05F8DC,
    [0x2FC7A] = recomp_05F8F4,
    [0x30000] = recomp_060000,
    [0x30001] = recomp_060002,
    [0x30007] = recomp_06000E,
    [0x3000A] = recomp_060014,
    [0x30015] = recomp_06002A,
    [0x30018] = recomp_060030,
    [0x3002B] = recomp_060056,
    [0x3002D] = recomp_06005A,
    [0x3003C] = recomp_060078,
    [0x30041] = recomp_060082,
    [0x30044] = recomp_060088,
    [0x30059] = recomp_0600B2,
    [0x30062] = recomp_0600C4,
    [0x30064] = recomp_0600C8,
    [0x3007C] = recomp_0600F8,
    [0x30080] = recomp_060100,
    [0x3008C] = recomp_060118,
    [0x300AD] = recomp_06015A,
    [0x300B1] = recomp_060162,
    [0x300B5] = recomp_06016A,
    [0x300BB] = recomp_060176,
    [0x300BC] = recomp_060178,
    [0x300C5] = recomp_06018A,
    [0x300C8] = recomp_060190,
    [0x300CC] = recomp_060198,
    [0x300D5] = recomp_0601AA,
    [0x300DC] = recomp_0601B8,
    [0x300E5] = recomp_0601CA,
    [0x300F5] = recomp_0601EA,
    [0x300FC] = recomp_0601F8,
    [0x3010C] = recomp_060218,
    [0x30114] = recomp_060228,
    [0x3011E] = recomp_06023C,
    [0x30122] = recomp_060244,
    [0x3012B] = recomp_060256,
    [0x3012E] = recomp_06025C,
    [0x30143] = recomp_060286,
    [0x30145] = recomp_06028A,
    [0x30149] = recomp_060292,
    [0x3014D] = recomp_06029A,
    [0x30151] = recomp_0602A2,
    [0x30157] = recomp_0602AE,
    [0x3015E] = recomp_0602BC,
    [0x3016B] = recomp_0602D6,
    [0x30170] = recomp_0602E0,
    [0x30173] = recomp_0602E6,
    [0x30178] = recomp_0602F0,
    [0x3017A] = recomp_0602F4,
    [0x3017E] = recomp_0602FC,
    [0x30185] = recomp_06030A,
    [0x30192] = recomp_060324,
    [0x30197] = recomp_06032E,
    [0x3019B] = recomp_060336,
    [0x301A4] = recomp_060348,
    [0x301AD] = recomp_06035A,
    [0x301B3] = recomp_060366,
    [0x301B6] = recomp_06036C,
    [0x301D8] = recomp_0603B0,
    [0x301D9] = recomp_0603B2,
    [0x301DF] = recomp_0603BE,
    [0x301E0] = recomp_0603C0,
    [0x301EA] = recomp_0603D4,
    [0x301EF] = recomp_0603DE,
    [0x301F3] = recomp_0603E6,
    [0x301F6] = recomp_0603EC,
    [0x30213] = recomp_060426,
    [0x30214] = recomp_060428,
    [0x3021A] = recomp_060434,
    [0x30225] = recomp_06044A,
    [0x30229] = recomp_060452,
    [0x30232] = recomp_060464,
    [0x30240] = recomp_060480,
    [0x30245] = recomp_06048A,
    [0x30248] = recomp_060490,
    [0x30249] = recomp_060492,
    [0x3024E] = recomp_06049C,
    [0x30251] = recomp_0604A2,
    [0x30254] = recomp_0604A8,
    [0x30255] = recomp_0604AA,
    [0x3025B] = recomp_0604B6,
    [0x3025C] = recomp_0604B8,
    [0x30261] = recomp_0604C2,
    [0x30264] = recomp_0604C8,
    [0x30265] = recomp_0604CA,
    [0x3026A] = recomp_0604D4,
    [0x3026D] = recomp_0604DA,
    [0x30272] = recomp_0604E4,
    [0x30276] = recomp_0604EC,
    [0x30277] = recomp_0604EE,
    [0x3027A] = recomp_0604F4,
    [0x3027B] = recomp_0604F6,
    [0x30290] = recomp_060520,
    [0x30297] = recomp_06052E,
    [0x30298] = recomp_060530,
    [0x302A4] = recomp_060548,
    [0x302A7] = recomp_06054E,
    [0x302DA] = recomp_0605B4,
    [0x302DE] = recomp_0605BC,
    [0x302E1] = recomp_0605C2,
    [0x302E2] = recomp_0605C4,
    [0x302E3] = recomp_0605C6,
    [0x302F6] = recomp_0605EC,
    [0x302F7] = recomp_0605EE,
    [0x30300] = recomp_060600,
    [0x30302] = recomp_060604,
    [0x30306] = recomp_06060C,
    [0x3030F] = recomp_06061E,
    [0x30313] = recomp_060626,
    [0x3031A] = recomp_060634,
    [0x3031C] = recomp_060638,
    [0x30321] = recomp_060642,
    [0x30322] = recomp_060644,
    [0x30324] = recomp_060648,
    [0x30333] = recomp_060666,
    [0x3033A] = recomp_060674,
    [0x30340] = recomp_060680,
    [0x30342] = recomp_060684,
    [0x3034C] = recomp_060698,
    [0x3034F] = recomp_06069E,
    [0x30350] = recomp_0606A0,
    [0x30353] = recomp_0606A6,
    [0x3035E] = recomp_0606BC,
    [0x30361] = recomp_0606C2,
    [0x3036E] = recomp_0606DC,
    [0x3037A] = recomp_0606F4,
    [0x30390] = recomp_060720,
    [0x30399] = recomp_060732,
    [0x3039F] = recomp_06073E,
    [0x303A0] = recomp_060740,
    [0x303A9] = recomp_060752,
    [0x303B9] = recomp_060772,
    [0x303BA] = recomp_060774,
    [0x303C2] = recomp_060784,
    [0x303C5] = recomp_06078A,
    [0x303C6] = recomp_06078C,
    [0x303CE] = recomp_06079C,
    [0x303CF] = recomp_06079E,
    [0x303D7] = recomp_0607AE,
    [0x303D8] = recomp_0607B0,
    [0x303E2] = recomp_0607C4,
    [0x303F4] = recomp_0607E8,
    [0x303F9] = recomp_0607F2,
    [0x303FC] = recomp_0607F8,
    [0x30401] = recomp_060802,
    [0x30402] = recomp_060804,
    [0x30407] = recomp_06080E,
    [0x3040C] = recomp_060818,
    [0x30414] = recomp_060828,
    [0x3041D] = recomp_06083A,
    [0x3041E] = recomp_06083C,
    [0x3042A] = recomp_060854,
    [0x3042D] = recomp_06085A,
    [0x3042E] = recomp_06085C,
    [0x3043A] = recomp_060874,
    [0x3043F] = recomp_06087E,
    [0x30455] = recomp_0608AA,
    [0x30459] = recomp_0608B2,
    [0x3045B] = recomp_0608B6,
    [0x30463] = recomp_0608C6,
    [0x3046C] = recomp_0608D8,
    [0x3046E] = recomp_0608DC,
    [0x3046F] = recomp_0608DE,
    [0x30475] = recomp_0608EA,
    [0x3047D] = recomp_0608FA,
    [0x30486] = recomp_06090C,
    [0x30488] = recomp_060910,
    [0x30489] = recomp_060912,
    [0x30492] = recomp_060924,
    [0x3049B] = recomp_060936,
    [0x304A0] = recomp_060940,
    [0x304A3] = recomp_060946,
    [0x304A4] = recomp_060948,
    [0x304AC] = recomp_060958,
    [0x304BB] = recomp_060976,
    [0x304BE] = recomp_06097C,
    [0x304BF] = recomp_06097E,
    [0x304C7] = recomp_06098E,
    [0x304DA] = recomp_0609B4,
    [0x304DE] = recomp_0609BC,
    [0x304E4] = recomp_0609C8,
    [0x304EB] = recomp_0609D6,
    [0x304EE] = recomp_0609DC,
    [0x304EF] = recomp_0609DE,
    [0x30502] = recomp_060A04,
    [0x30504] = recomp_060A08,
    [0x3050B] = recomp_060A16,
    [0x30513] = recomp_060A26,
    [0x3051A] = recomp_060A34,
    [0x3051F] = recomp_060A3E,
    [0x30523] = recomp_060A46,
    [0x3052E] = recomp_060A5C,
    [0x30533] = recomp_060A66,
    [0x30537] = recomp_060A6E,
    [0x30538] = recomp_060A70,
    [0x30549] = recomp_060A92,
    [0x3054B] = recomp_060A96,
    [0x3054E] = recomp_060A9C,
    [0x3054F] = recomp_060A9E,
    [0x30555] = recomp_060AAA,
    [0x30556] = recomp_060AAC,
    [0x3055E] = recomp_060ABC,
    [0x30561] = recomp_060AC2,
    [0x30569] = recomp_060AD2,
    [0x3056A] = recomp_060AD4,
    [0x3056F] = recomp_060ADE,
    [0x30572] = recomp_060AE4,
    [0x30573] = recomp_060AE6,
    [0x30579] = recomp_060AF2,
    [0x3057A] = recomp_060AF4,
    [0x30582] = recomp_060B04,
    [0x30587] = recomp_060B0E,
    [0x3058D] = recomp_060B1A,
    [0x30592] = recomp_060B24,
    [0x30594] = recomp_060B28,
    [0x3059B] = recomp_060B36,
    [0x305AA] = recomp_060B54,
    [0x305AE] = recomp_060B5C,
    [0x305C0] = recomp_060B80,
    [0x305C4] = recomp_060B88,
    [0x305C8] = recomp_060B90,
    [0x305CD] = recomp_060B9A,
    [0x305D0] = recomp_060BA0,
    [0x305D1] = recomp_060BA2,
    [0x305E4] = recomp_060BC8,
    [0x305E8] = recomp_060BD0,
    [0x305EE] = recomp_060BDC,
    [0x305F7] = recomp_060BEE,
    [0x30600] = recomp_060C00,
    [0x30609] = recomp_060C12,
    [0x30619] = recomp_060C32,
    [0x3061A] = recomp_060C34,
    [0x30626] = recomp_060C4C,
    [0x30629] = recomp_060C52,
    [0x3062E] = recomp_060C5C,
    [0x30631] = recomp_060C62,
    [0x30633] = recomp_060C66,
    [0x30641] = recomp_060C82,
    [0x30642] = recomp_060C84,
    [0x30646] = recomp_060C8C,
    [0x3064D] = recomp_060C9A,
    [0x30651] = recomp_060CA2,
    [0x30652] = recomp_060CA4,
    [0x30656] = recomp_060CAC,
    [0x30658] = recomp_060CB0,
    [0x30665] = recomp_060CCA,
    [0x30666] = recomp_060CCC,
    [0x30670] = recomp_060CE0,
    [0x30671] = recomp_060CE2,
    [0x30677] = recomp_060CEE,
    [0x3067B] = recomp_060CF6,
    [0x3067C] = recomp_060CF8,
    [0x30688] = recomp_060D10,
    [0x30695] = recomp_060D2A,
    [0x30698] = recomp_060D30,
    [0x3069F] = recomp_060D3E,
    [0x306A3] = recomp_060D46,
    [0x306A6] = recomp_060D4C,
    [0x306A7] = recomp_060D4E,
    [0x306AC] = recomp_060D58,
    [0x306AF] = recomp_060D5E,
    [0x306B2] = recomp_060D64,
    [0x306B6] = recomp_060D6C,
    [0x306C1] = recomp_060D82,
    [0x306C2] = recomp_060D84,
    [0x306D8] = recomp_060DB0,
    [0x306DD] = recomp_060DBA,
    [0x306DE] = recomp_060DBC,
    [0x306DF] = recomp_060DBE,
    [0x306E3] = recomp_060DC6,
    [0x306E7] = recomp_060DCE,
    [0x306F5] = recomp_060DEA,
    [0x306F9] = recomp_060DF2,
    [0x306FC] = recomp_060DF8,
    [0x3071E] = recomp_060E3C,
    [0x3071F] = recomp_060E3E,
    [0x3072C] = recomp_060E58,
    [0x30733] = recomp_060E66,
    [0x30734] = recomp_060E68,
    [0x30738] = recomp_060E70,
    [0x30741] = recomp_060E82,
    [0x30742] = recomp_060E84,
    [0x30745] = recomp_060E8A,
    [0x30746] = recomp_060E8C,
    [0x3074A] = recomp_060E94,
    [0x3075A] = recomp_060EB4,
    [0x3075B] = recomp_060EB6,
    [0x3075C] = recomp_060EB8,
    [0x30764] = recomp_060EC8,
    [0x30767] = recomp_060ECE,
    [0x30768] = recomp_060ED0,
    [0x30769] = recomp_060ED2,
    [0x30774] = recomp_060EE8,
    [0x30777] = recomp_060EEE,
    [0x30778] = recomp_060EF0,
    [0x3078C] = recomp_060F18,
    [0x30795] = recomp_060F2A,
    [0x30799] = recomp_060F32,
    [0x307A0] = recomp_060F40,
    [0x307A4] = recomp_060F48,
    [0x307A8] = recomp_060F50,
    [0x307AF] = recomp_060F5E,
    [0x307B2] = recomp_060F64,
    [0x307B4] = recomp_060F68,
    [0x307BB] = recomp_060F76,
    [0x307C2] = recomp_060F84,
    [0x307C6] = recomp_060F8C,
    [0x307CD] = recomp_060F9A,
    [0x307D0] = recomp_060FA0,
    [0x307D7] = recomp_060FAE,
    [0x307DB] = recomp_060FB6,
    [0x307DE] = recomp_060FBC,
    [0x307DF] = recomp_060FBE,
    [0x307F2] = recomp_060FE4,
    [0x307F6] = recomp_060FEC,
    [0x307F9] = recomp_060FF2,
    [0x307FA] = recomp_060FF4,
    [0x3080C] = recomp_061018,
    [0x30812] = recomp_061024,
    [0x30817] = recomp_06102E,
    [0x3081A] = recomp_061034,
    [0x3081E] = recomp_06103C,
    [0x30823] = recomp_061046,
    [0x30827] = recomp_06104E,
    [0x3082C] = recomp_061058,
    [0x30830] = recomp_061060,
    [0x30838] = recomp_061070,
    [0x3083A] = recomp_061074,
    [0x3083E] = recomp_06107C,
    [0x3083F] = recomp_06107E,
    [0x30841] = recomp_061082,
    [0x30842] = recomp_061084,
    [0x30848] = recomp_061090,
    [0x3084F] = recomp_06109E,
    [0x30851] = recomp_0610A2,
    [0x30859] = recomp_0610B2,
    [0x3085C] = recomp_0610B8,
    [0x3085D] = recomp_0610BA,
    [0x3086A] = recomp_0610D4,
    [0x3086B] = recomp_0610D6,
    [0x30877] = recomp_0610EE,
    [0x3087C] = recomp_0610F8,
    [0x3088A] = recomp_061114,
    [0x3088D] = recomp_06111A,
    [0x3088E] = recomp_06111C,
    [0x30894] = recomp_061128,
    [0x30898] = recomp_061130,
    [0x3089C] = recomp_061138,
    [0x308A0] = recomp_061140,
    [0x308A1] = recomp_061142,
    [0x308A8] = recomp_061150,
    [0x308AB] = recomp_061156,
    [0x308AC] = recomp_061158,
    [0x308AE] = recomp_06115C,
    [0x308B5] = recomp_06116A,
    [0x308B6] = recomp_06116C,
    [0x308BB] = recomp_061176,
    [0x308BE] = recomp_06117C,
    [0x308BF] = recomp_06117E,
    [0x308C1] = recomp_061182,
    [0x308C5] = recomp_06118A,
    [0x308C8] = recomp_061190,
    [0x308C9] = recomp_061192,
    [0x308CA] = recomp_061194,
    [0x308D0] = recomp_0611A0,
    [0x308D4] = recomp_0611A8,
    [0x308D5] = recomp_0611AA,
    [0x308DD] = recomp_0611BA,
    [0x308E3] = recomp_0611C6,
    [0x308F0] = recomp_0611E0,
    [0x308FE] = recomp_0611FC,
    [0x308FF] = recomp_0611FE,
    [0x30902] = recomp_061204,
    [0x30903] = recomp_061206,
    [0x30915] = recomp_06122A,
    [0x30916] = recomp_06122C,
    [0x30919] = recomp_061232,
    [0x3091A] = recomp_061234,
    [0x3092C] = recomp_061258,
    [0x3092D] = recomp_06125A,
    [0x30931] = recomp_061262,
    [0x30934] = recomp_061268,
    [0x30938] = recomp_061270,
    [0x3093A] = recomp_061274,
    [0x30945] = recomp_06128A,
    [0x30948] = recomp_061290,
    [0x30960] = recomp_0612C0,
    [0x30969] = recomp_0612D2,
    [0x30975] = recomp_0612EA,
    [0x30976] = recomp_0612EC,
    [0x3097E] = recomp_0612FC,
    [0x30980] = recomp_061300,
    [0x30984] = recomp_061308,
    [0x30985] = recomp_06130A,
    [0x3098B] = recomp_061316,
    [0x3098E] = recomp_06131C,
    [0x30999] = recomp_061332,
    [0x309A6] = recomp_06134C,
    [0x309B4] = recomp_061368,
    [0x309BD] = recomp_06137A,
    [0x309C5] = recomp_06138A,
    [0x309DF] = recomp_0613BE,
    [0x309E4] = recomp_0613C8,
    [0x309E9] = recomp_0613D2,
    [0x309FC] = recomp_0613F8,
    [0x309FD] = recomp_0613FA,
    [0x30A02] = recomp_061404,
    [0x30A0D] = recomp_06141A,
    [0x30A16] = recomp_06142C,
    [0x30A17] = recomp_06142E,
    [0x30A21] = recomp_061442,
    [0x30A23] = recomp_061446,
    [0x30A26] = recomp_06144C,
    [0x30A27] = recomp_06144E,
    [0x30A2C] = recomp_061458,
    [0x30A2F] = recomp_06145E,
    [0x30A37] = recomp_06146E,
    [0x30A3E] = recomp_06147C,
    [0x30A40] = recomp_061480,
    [0x30A43] = recomp_061486,
    [0x30A55] = recomp_0614AA,
    [0x30A59] = recomp_0614B2,
    [0x30A60] = recomp_0614C0,
    [0x30A66] = recomp_0614CC,
    [0x30A6A] = recomp_0614D4,
    [0x30A70] = recomp_0614E0,
    [0x30A74] = recomp_0614E8,
    [0x30A79] = recomp_0614F2,
    [0x30A7D] = recomp_0614FA,
    [0x30A81] = recomp_061502,
    [0x30A88] = recomp_061510,
    [0x30A8A] = recomp_061514,
    [0x30A8D] = recomp_06151A,
    [0x30A99] = recomp_061532,
    [0x30A9B] = recomp_061536,
    [0x30A9E] = recomp_06153C,
    [0x30AAD] = recomp_06155A,
    [0x30AB0] = recomp_061560,
    [0x30AB6] = recomp_06156C,
    [0x30ABA] = recomp_061574,
    [0x30ABE] = recomp_06157C,
    [0x30ABF] = recomp_06157E,
    [0x30AC5] = recomp_06158A,
    [0x30ACE] = recomp_06159C,
    [0x30AD0] = recomp_0615A0,
    [0x30AD3] = recomp_0615A6,
    [0x30ADA] = recomp_0615B4,
    [0x30ADB] = recomp_0615B6,
    [0x30AE1] = recomp_0615C2,
    [0x30AE8] = recomp_0615D0,
    [0x30AEC] = recomp_0615D8,
    [0x30AF5] = recomp_0615EA,
    [0x30B02] = recomp_061604,
    [0x30B04] = recomp_061608,
    [0x30B07] = recomp_06160E,
    [0x30B0B] = recomp_061616,
    [0x30B0F] = recomp_06161E,
    [0x30B13] = recomp_061626,
    [0x30B23] = recomp_061646,
    [0x30B26] = recomp_06164C,
    [0x30B2A] = recomp_061654,
    [0x30B31] = recomp_061662,
    [0x30B35] = recomp_06166A,
    [0x30B3E] = recomp_06167C,
    [0x30B40] = recomp_061680,
    [0x30B43] = recomp_061686,
    [0x30B47] = recomp_06168E,
    [0x30B50] = recomp_0616A0,
    [0x30B52] = recomp_0616A4,
    [0x30B55] = recomp_0616AA,
    [0x30B56] = recomp_0616AC,
    [0x30B5E] = recomp_0616BC,
    [0x30B6B] = recomp_0616D6,
    [0x30B73] = recomp_0616E6,
    [0x30B78] = recomp_0616F0,
    [0x30B7B] = recomp_0616F6,
    [0x30B7C] = recomp_0616F8,
    [0x30B96] = recomp_06172C,
    [0x30B9A] = recomp_061734,
    [0x30B9D] = recomp_06173A,
    [0x30BA4] = recomp_061748,
    [0x30BA7] = recomp_06174E,
    [0x30BA8] = recomp_061750,
    [0x30BAF] = recomp_06175E,
    [0x30BBB] = recomp_061776,
    [0x30BBF] = recomp_06177E,
    [0x30BC0] = recomp_061780,
    [0x30BC5] = recomp_06178A,
    [0x30BDD] = recomp_0617BA,
    [0x30BDF] = recomp_0617BE,
    [0x30BE7] = recomp_0617CE,
    [0x30BE8] = recomp_0617D0,
    [0x30BEC] = recomp_0617D8,
    [0x30BED] = recomp_0617DA,
    [0x30BF2] = recomp_0617E4,
    [0x30BFA] = recomp_0617F4,
    [0x30C02] = recomp_061804,
    [0x30C03] = recomp_061806,
    [0x30C07] = recomp_06180E,
    [0x30C08] = recomp_061810,
    [0x30C0D] = recomp_06181A,
    [0x30C17] = recomp_06182E,
    [0x30C1A] = recomp_061834,
    [0x30C1B] = recomp_061836,
    [0x30C20] = recomp_061840,
    [0x30C24] = recomp_061848,
    [0x30C27] = recomp_06184E,
    [0x30C28] = recomp_061850,
    [0x30C2E] = recomp_06185C,
    [0x30C2F] = recomp_06185E,
    [0x30C34] = recomp_061868,
    [0x30C37] = recomp_06186E,
    [0x30C3C] = recomp_061878,
    [0x30C3E] = recomp_06187C,
    [0x30C3F] = recomp_06187E,
    [0x30C42] = recomp_061884,
    [0x30C43] = recomp_061886,
    [0x30C48] = recomp_061890,
    [0x30C4B] = recomp_061896,
    [0x30C4C] = recomp_061898,
    [0x30C57] = recomp_0618AE,
    [0x30C5A] = recomp_0618B4,
    [0x30C5B] = recomp_0618B6,
    [0x30C60] = recomp_0618C0,
    [0x30C63] = recomp_0618C6,
    [0x30C64] = recomp_0618C8,
    [0x30C6E] = recomp_0618DC,
    [0x30C71] = recomp_0618E2,
    [0x30C7B] = recomp_0618F6,
    [0x30C7E] = recomp_0618FC,
    [0x30C7F] = recomp_0618FE,
    [0x30C85] = recomp_06190A,
    [0x30C89] = recomp_061912,
    [0x30C95] = recomp_06192A,
    [0x30C98] = recomp_061930,
    [0x30C9E] = recomp_06193C,
    [0x30C9F] = recomp_06193E,
    [0x30CAA] = recomp_061954,
    [0x30CB0] = recomp_061960,
    [0x30CB5] = recomp_06196A,
    [0x30CB9] = recomp_061972,
    [0x30CBE] = recomp_06197C,
    [0x30CC0] = recomp_061980,
    [0x30CC1] = recomp_061982,
    [0x30CC6] = recomp_06198C,
    [0x30CC9] = recomp_061992,
    [0x30CCA] = recomp_061994,
    [0x30CCE] = recomp_06199C,
    [0x30CD7] = recomp_0619AE,
    [0x30CE2] = recomp_0619C4,
    [0x30CE5] = recomp_0619CA,
    [0x30CE8] = recomp_0619D0,
    [0x30CE9] = recomp_0619D2,
    [0x30CF0] = recomp_0619E0,
    [0x30D07] = recomp_061A0E,
    [0x30D0A] = recomp_061A14,
    [0x30D0B] = recomp_061A16,
    [0x30D0D] = recomp_061A1A,
    [0x30D1A] = recomp_061A34,
    [0x30D1B] = recomp_061A36,
    [0x30D22] = recomp_061A44,
    [0x30D25] = recomp_061A4A,
    [0x30D26] = recomp_061A4C,
    [0x30D2F] = recomp_061A5E,
    [0x30D38] = recomp_061A70,
    [0x30D39] = recomp_061A72,
    [0x30D3C] = recomp_061A78,
    [0x30D3D] = recomp_061A7A,
    [0x30D4E] = recomp_061A9C,
    [0x30D4F] = recomp_061A9E,
    [0x30D5B] = recomp_061AB6,
    [0x30D63] = recomp_061AC6,
    [0x30D66] = recomp_061ACC,
    [0x30D67] = recomp_061ACE,
    [0x30D69] = recomp_061AD2,
    [0x30D70] = recomp_061AE0,
    [0x30D71] = recomp_061AE2,
    [0x30D75] = recomp_061AEA,
    [0x30D7E] = recomp_061AFC,
    [0x30D7F] = recomp_061AFE,
    [0x30D82] = recomp_061B04,
    [0x30D83] = recomp_061B06,
    [0x30D88] = recomp_061B10,
    [0x30D8B] = recomp_061B16,
    [0x30D8C] = recomp_061B18,
    [0x30D92] = recomp_061B24,
    [0x30D99] = recomp_061B32,
    [0x30DA0] = recomp_061B40,
    [0x30DB3] = recomp_061B66,
    [0x30DC1] = recomp_061B82,
    [0x30DC4] = recomp_061B88,
    [0x30DC5] = recomp_061B8A,
    [0x30DCB] = recomp_061B96,
    [0x30DCF] = recomp_061B9E,
    [0x30DD3] = recomp_061BA6,
    [0x30DD7] = recomp_061BAE,
    [0x30DD8] = recomp_061BB0,
    [0x30DDF] = recomp_061BBE,
    [0x30DE2] = recomp_061BC4,
    [0x30DE3] = recomp_061BC6,
    [0x30DE5] = recomp_061BCA,
    [0x30DEB] = recomp_061BD6,
    [0x30DEC] = recomp_061BD8,
    [0x31044] = recomp_062088,
    [0x31049] = recomp_062092,
    [0x3104A] = recomp_062094,
    [0x310F3] = recomp_0621E6,
    [0x310F8] = recomp_0621F0,
    [0x310FA] = recomp_0621F4,
    [0x31108] = recomp_062210,
    [0x31BF9] = recomp_0637F2,
    [0x31D67] = recomp_063ACE,
    [0x31D68] = recomp_063AD0,
    [0x31D6B] = recomp_063AD6,
    [0x31D6C] = recomp_063AD8,
    [0x31D78] = recomp_063AF0,
    [0x31D7D] = recomp_063AFA,
    [0x31D91] = recomp_063B22,
    [0x31D92] = recomp_063B24,
    [0x32C72] = recomp_0658E4,
    [0x32C7C] = recomp_0658F8,
    [0x32C80] = recomp_065900,
    [0x32C8A] = recomp_065914,
    [0x32C9D] = recomp_06593A,
    [0x32CA0] = recomp_065940,
    [0x32CAD] = recomp_06595A,
    [0x32CBD] = recomp_06597A,
    [0x32CC0] = recomp_065980,
    [0x32CC5] = recomp_06598A,
    [0x32CCD] = recomp_06599A,
    [0x32CD0] = recomp_0659A0,
    [0x32CD1] = recomp_0659A2,
    [0x32CDF] = recomp_0659BE,
    [0x32CE1] = recomp_0659C2,
    [0x32CE4] = recomp_0659C8,
    [0x32D05] = recomp_065A0A,
    [0x32D08] = recomp_065A10,
    [0x32D09] = recomp_065A12,
    [0x33D05] = recomp_067A0A,
    [0x33D08] = recomp_067A10,
    [0x33D09] = recomp_067A12,
    [0x34D07] = recomp_069A0E,
    [0x34D18] = recomp_069A30,
    [0x34D19] = recomp_069A32,
    [0x34D1E] = recomp_069A3C,
    [0x34D29] = recomp_069A52,
    [0x34D37] = recomp_069A6E,
    [0x34D44] = recomp_069A88,
    [0x35005] = recomp_06A00A,
    [0x35A2A] = recomp_06B454,
    [0x35A2F] = recomp_06B45E,
    [0x35A32] = recomp_06B464,
    [0x35A34] = recomp_06B468,
    [0x35A36] = recomp_06B46C,
    [0x36935] = recomp_06D26A,
    [0x36939] = recomp_06D272,
    [0x3693D] = recomp_06D27A,
    [0x3693F] = recomp_06D27E,
    [0x36940] = recomp_06D280,
    [0x36943] = recomp_06D286,
    [0x36947] = recomp_06D28E,
    [0x3694D] = recomp_06D29A,
    [0x36950] = recomp_06D2A0,
    [0x36955] = recomp_06D2AA,
    [0x3695A] = recomp_06D2B4,
    [0x36960] = recomp_06D2C0,
    [0x36C7B] = recomp_06D8F6,
    [0x36C80] = recomp_06D900,
    [0x36C8F] = recomp_06D91E,
    [0x36C90] = recomp_06D920,
    [0x36CA5] = recomp_06D94A,
    [0x36CB6] = recomp_06D96C,
    [0x36CC0] = recomp_06D980,
    [0x36CC3] = recomp_06D986,
    [0x36CC7] = recomp_06D98E,
    [0x36CD0] = recomp_06D9A0,
    [0x36CD8] = recomp_06D9B0,
    [0x36CF2] = recomp_06D9E4,
    [0x36CF5] = recomp_06D9EA,
    [0x36D08] = recomp_06DA10,
    [0x36D0A] = recomp_06DA14,
    [0x36D0B] = recomp_06DA16,
    [0x36D0D] = recomp_06DA1A,
    [0x36D10] = recomp_06DA20,
    [0x36D15] = recomp_06DA2A,
    [0x36D16] = recomp_06DA2C,
    [0x36D18] = recomp_06DA30,
    [0x36D1B] = recomp_06DA36,
    [0x36D23] = recomp_06DA46,
    [0x36D24] = recomp_06DA48,
    [0x36D27] = recomp_06DA4E,
    [0x36D28] = recomp_06DA50,
    [0x36D31] = recomp_06DA62,
    [0x36D36] = recomp_06DA6C,
    [0x36D3B] = recomp_06DA76,
    [0x38000] = recomp_070000,
    [0x38006] = recomp_07000C,
    [0x38007] = recomp_07000E,
    [0x38689] = recomp_070D12,
    [0x3869E] = recomp_070D3C,
    [0x386A0] = recomp_070D40,
    [0x386AE] = recomp_070D5C,
    [0x386B1] = recomp_070D62,
    [0x386B7] = recomp_070D6E,
    [0x386BC] = recomp_070D78,
    [0x386BF] = recomp_070D7E,
    [0x386C6] = recomp_070D8C,
    [0x386C9] = recomp_070D92,
    [0x386CC] = recomp_070D98,
    [0x386DB] = recomp_070DB6,
    [0x386DD] = recomp_070DBA,
    [0x386DE] = recomp_070DBC,
    [0x386E5] = recomp_070DCA,
    [0x386E7] = recomp_070DCE,
    [0x387D2] = recomp_070FA4,
    [0x387DE] = recomp_070FBC,
    [0x387EE] = recomp_070FDC,
    [0x387EF] = recomp_070FDE,
    [0x387F2] = recomp_070FE4,
    [0x387F4] = recomp_070FE8,
    [0x38802] = recomp_071004,
    [0x38805] = recomp_07100A,
    [0x3880B] = recomp_071016,
    [0x3880E] = recomp_07101C,
    [0x38811] = recomp_071022,
    [0x38816] = recomp_07102C,
    [0x38817] = recomp_07102E,
    [0x3881B] = recomp_071036,
    [0x38822] = recomp_071044,
    [0x38823] = recomp_071046,
    [0x38826] = recomp_07104C,
    [0x3882C] = recomp_071058,
    [0x3882D] = recomp_07105A,
    [0x38839] = recomp_071072,
    [0x3883E] = recomp_07107C,
    [0x38842] = recomp_071084,
    [0x38843] = recomp_071086,
    [0x38847] = recomp_07108E,
    [0x38849] = recomp_071092,
    [0x3C000] = recomp_078000,
    [0x3C004] = recomp_078008,
    [0x3C007] = recomp_07800E,
    [0x3DD67] = recomp_07BACE,
    [0x3DD6E] = recomp_07BADC,
    [0x3DD91] = recomp_07BB22,
    [0x3DDA0] = recomp_07BB40,
    [0x3DDAA] = recomp_07BB54,
    [0x3DDF0] = recomp_07BBE0,
    [0x3DDFC] = recomp_07BBF8,
    [0x3DE1C] = recomp_07BC38,
    [0x3DE44] = recomp_07BC88,
    [0x3DE6C] = recomp_07BCD8,
    [0x3DE98] = recomp_07BD30,
    [0x3DEC0] = recomp_07BD80,
    [0x3DEE8] = recomp_07BDD0,
    [0x3DF22] = recomp_07BE44,
    [0x3DF36] = recomp_07BE6C,
    [0x3DF4A] = recomp_07BE94,
    [0x3DF62] = recomp_07BEC4,
    [0x3DF74] = recomp_07BEE8,
    [0x3DF8A] = recomp_07BF14,
    [0x3DFBF] = recomp_07BF7E,
    [0x3DFD3] = recomp_07BFA6,
    [0x3DFEB] = recomp_07BFD6,
    [0x3DFFF] = recomp_07BFFE,
    [0x3E019] = recomp_07C032,
    [0x3E05D] = recomp_07C0BA,
    [0x3E089] = recomp_07C112,
    [0x3E0B5] = recomp_07C16A,
    [0x3E0DF] = recomp_07C1BE,
    [0x3E10B] = recomp_07C216,
    [0x3E12B] = recomp_07C256,
    [0x3E14B] = recomp_07C296,
    [0x3E179] = recomp_07C2F2,
    [0x3E1A7] = recomp_07C34E,
    [0x3E1BC] = recomp_07C378,
    [0x3E1CD] = recomp_07C39A,
    [0x3E1CE] = recomp_07C39C,
    [0x3E1DD] = recomp_07C3BA,
    [0x3E20D] = recomp_07C41A,
    [0x3E249] = recomp_07C492,
    [0x3E27B] = recomp_07C4F6,
    [0x3E2A9] = recomp_07C552,
    [0x3E2D7] = recomp_07C5AE,
    [0x3E30D] = recomp_07C61A,
    [0x3E31B] = recomp_07C636,
    [0x3E34B] = recomp_07C696,
    [0x3E356] = recomp_07C6AC,
    [0x3E37D] = recomp_07C6FA,
    [0x3E386] = recomp_07C70C,
    [0x3E3A9] = recomp_07C752,
    [0x3E3AB] = recomp_07C756,
    [0x3E3D3] = recomp_07C7A6,
    [0x3E3D5] = recomp_07C7AA,
    [0x3E3FF] = recomp_07C7FE,
    [0x3E42D] = recomp_07C85A,
    [0x3E43F] = recomp_07C87E,
    [0x3E475] = recomp_07C8EA,
    [0x3E49F] = recomp_07C93E,
    [0x3E4BC] = recomp_07C978,
    [0x3E4C9] = recomp_07C992,
    [0x3E4E6] = recomp_07C9CC,
    [0x3E4F3] = recomp_07C9E6,
    [0x3E50E] = recomp_07CA1C,
    [0x3E51D] = recomp_07CA3A,
    [0x3E547] = recomp_07CA8E,
    [0x3E589] = recomp_07CB12,
    [0x3E5B9] = recomp_07CB72,
    [0x3E5E6] = recomp_07CBCC,
    [0x3E5E7] = recomp_07CBCE,
    [0x3E615] = recomp_07CC2A,
    [0x3E640] = recomp_07CC80,
    [0x3E645] = recomp_07CC8A,
    [0x3E673] = recomp_07CCE6,
    [0x3E6B9] = recomp_07CD72,
    [0x3E6F3] = recomp_07CDE6,
    [0x3E700] = recomp_07CE00,
    [0x3E71F] = recomp_07CE3E,
    [0x3E72B] = recomp_07CE56,
    [0x3E74D] = recomp_07CE9A,
    [0x3E77B] = recomp_07CEF6,
    [0x3E7B7] = recomp_07CF6E,
    [0x3E7E3] = recomp_07CFC6,
    [0x3E80F] = recomp_07D01E,
    [0x3E83B] = recomp_07D076,
    [0x3E8AB] = recomp_07D156,
    [0x3E8D5] = recomp_07D1AA,
    [0x3E901] = recomp_07D202,
    [0x3E92B] = recomp_07D256,
    [0x3E97F] = recomp_07D2FE,
    [0x3E98D] = recomp_07D31A,
    [0x3E9A7] = recomp_07D34E,
    [0x3E9B5] = recomp_07D36A,
    [0x3E9CF] = recomp_07D39E,
    [0x3EA1A] = recomp_07D434,
    [0x3EA48] = recomp_07D490,
    [0x3EA9E] = recomp_07D53C,
    [0x3EAC8] = recomp_07D590,
    [0x3EAF2] = recomp_07D5E4,
    [0x3EB32] = recomp_07D664,
    [0x3EB50] = recomp_07D6A0,
    [0x3EB6B] = recomp_07D6D6,
    [0x3EB85] = recomp_07D70A,
    [0x3EB93] = recomp_07D726,
    [0x3EBAD] = recomp_07D75A,
    [0x407D7] = recomp_080FAE,
    [0x407E0] = recomp_080FC0,
    [0x407E9] = recomp_080FD2,
    [0x407F2] = recomp_080FE4,
    [0x407FB] = recomp_080FF6,
    [0x40804] = recomp_081008,
    [0x4080D] = recomp_08101A,
    [0x40816] = recomp_08102C,
    [0x408A0] = recomp_081140,
    [0x408AD] = recomp_08115A,
    [0x408BA] = recomp_081174,
    [0x408C7] = recomp_08118E,
    [0x408D4] = recomp_0811A8,
    [0x40C4B] = recomp_081896,
    [0x40C54] = recomp_0818A8,
    [0x40C5D] = recomp_0818BA,
    [0x40C66] = recomp_0818CC,
    [0x40C6F] = recomp_0818DE,
    [0x40C78] = recomp_0818F0,
    [0x40C81] = recomp_081902,
    [0x40C8A] = recomp_081914,
    [0x40C93] = recomp_081926,
    [0x40C9C] = recomp_081938,
    [0x40CA5] = recomp_08194A,
    [0x40CAE] = recomp_08195C,
    [0x40CB7] = recomp_08196E,
    [0x40CC0] = recomp_081980,
    [0x40CC9] = recomp_081992,
    [0x40CD2] = recomp_0819A4,
    [0x40CDB] = recomp_0819B6,
    [0x40CE4] = recomp_0819C8,
    [0x40CED] = recomp_0819DA,
    [0x40CF6] = recomp_0819EC,
    [0x40CFF] = recomp_0819FE,
    [0x40D08] = recomp_081A10,
    [0x40D11] = recomp_081A22,
    [0x40D1A] = recomp_081A34,
    [0x40D23] = recomp_081A46,
    [0x40D2C] = recomp_081A58,
    [0x40D35] = recomp_081A6A,
    [0x40D3E] = recomp_081A7C,
    [0x40D47] = recomp_081A8E,
    [0x40D50] = recomp_081AA0,
    [0x40D59] = recomp_081AB2,
    [0x40D62] = recomp_081AC4,
    [0x40D6B] = recomp_081AD6,
    [0x40D7C] = recomp_081AF8,
    [0x40D8D] = recomp_081B1A,
    [0x40D9E] = recomp_081B3C,
    [0x410A8] = recomp_082150,
    [0x410C1] = recomp_082182,
    [0x410D2] = recomp_0821A4,
    [0x410E3] = recomp_0821C6,
    [0x410FC] = recomp_0821F8,
    [0x4475C] = recomp_088EB8,
    [0x455FE] = recomp_08ABFC,
    [0x50122] = recomp_0A0244,
    [0x5401F] = recomp_0A803E,
    [0x54021] = recomp_0A8042,
    [0x54027] = recomp_0A804E,
    [0x5402B] = recomp_0A8056,
    [0x5402F] = recomp_0A805E,
    [0x54041] = recomp_0A8082,
    [0x54042] = recomp_0A8084,
    [0x54047] = recomp_0A808E,
    [0x5404C] = recomp_0A8098,
    [0x54056] = recomp_0A80AC,
    [0x54059] = recomp_0A80B2,
    [0x5405D] = recomp_0A80BA,
    [0x54062] = recomp_0A80C4,
    [0x54067] = recomp_0A80CE,
    [0x54071] = recomp_0A80E2,
    [0x54072] = recomp_0A80E4,
    [0x54078] = recomp_0A80F0,
    [0x5407D] = recomp_0A80FA,
    [0x54080] = recomp_0A8100,
    [0x54083] = recomp_0A8106,
    [0x54092] = recomp_0A8124,
    [0x54094] = recomp_0A8128,
    [0x54099] = recomp_0A8132,
    [0x540A0] = recomp_0A8140,
    [0x540A1] = recomp_0A8142,
    [0x540A4] = recomp_0A8148,
    [0x540B0] = recomp_0A8160,
    [0x540B3] = recomp_0A8166,
    [0x540BC] = recomp_0A8178,
    [0x540BF] = recomp_0A817E,
    [0x540C3] = recomp_0A8186,
    [0x540CC] = recomp_0A8198,
    [0x540D4] = recomp_0A81A8,
    [0x540DC] = recomp_0A81B8,
    [0x540DE] = recomp_0A81BC,
    [0x540E3] = recomp_0A81C6,
    [0x540E5] = recomp_0A81CA,
    [0x540E8] = recomp_0A81D0,
    [0x540F1] = recomp_0A81E2,
    [0x540F3] = recomp_0A81E6,
    [0x540F6] = recomp_0A81EC,
    [0x540F9] = recomp_0A81F2,
    [0x540FA] = recomp_0A81F4,
    [0x54102] = recomp_0A8204,
    [0x54105] = recomp_0A820A,
    [0x55180] = recomp_0AA300,
    [0x55183] = recomp_0AA306,
    [0x55186] = recomp_0AA30C,
    [0x55188] = recomp_0AA310,
    [0x5518B] = recomp_0AA316,
    [0x55190] = recomp_0AA320,
    [0x55195] = recomp_0AA32A,
    [0x5519A] = recomp_0AA334,
    [0xFDF80] = recomp_1FBF00,
    [0xFDF82] = recomp_1FBF04,
    [0xFDF88] = recomp_1FBF10,
    [0xFDF8A] = recomp_1FBF14,
    [0xFDF8F] = recomp_1FBF1E,
    [0xFDF92] = recomp_1FBF24,
    [0xFDF94] = recomp_1FBF28,
    [0xFDFA0] = recomp_1FBF40,
};

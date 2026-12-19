* Europe-wide budget on new CO2 storage injection capacity (all vintages of CO2_Seq_On / CO2_Seq_Off),
* central case. One linear allowance per year after the commitment year, identical in both arms;
* no growth term on installed capacity. No allowance in 2035 (no new storage in the commitment year).
*
* Source: IEA CCUS Projects Database 2026 (estimated capacity), Storage and T&S projects in the model
* countries; evidence per project in the pipeline file co2_storage_evidence.csv.
* Slow: projects with a final investment decision or a granted permit, due by 2035,
*   (29.1 - 1.5) / 10 = 2.76 MtCO2/yr per year.
* Fast: committed arm, (203.1 - 1.5) / 10 = 20.16 MtCO2/yr per year.
* Central: geometric mean, 7.46 MtCO2/yr per year (implied plan failure 86%).
* Capacity unit tCO2/h per year (CO2_FLOW out). 1 MtCO2/yr = 114.16 tCO2/h.

PARAMETER EXPANSION_CO2STORAGE(YYY,GROWTHMODE) "Europe-wide budget on new CO2 storage injection capacity (tCO2/h per year)"

/
2040   . Y_LIN_ADD      851.5217
2045   . Y_LIN_ADD      851.5217
2050   . Y_LIN_ADD      851.5217
/;

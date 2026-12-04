CREATE TABLE cidade (
    id_cidade INTEGER PRIMARY KEY AUTOINCREMENT,
    orcamento INTEGER NOT NULL,
    energia_total INTEGER NOT NULL,
    poluicao_total INTEGER NOT NULL
);

CREATE TABLE tipo_construcao (
    id_construcao INTEGER PRIMARY KEY AUTOINCREMENT,
    nome TEXT NOT NULL,
    custo INTEGER NOT NULL,
    energia INTEGER NOT NULL,
    poluicao INTEGER NOT NULL
);

CREATE TABLE historico_compras (
    id_historico INTEGER PRIMARY KEY AUTOINCREMENT,
    id_cidade INTEGER NOT NULL,
    id_construcao INTEGER NOT NULL,
    data_compra TEXT NOT NULL
);

SELECT * FROM cidade;
SELECT * FROM tipo_construcao;
SELECT * FROM historico_compras




INSERT INTO cidade (orcamento, energia_total, poluicao_total) VALUES (1000.00, 50, 10);
INSERT INTO cidade (orcamento, energia_total, poluicao_total) VALUES (800.00, 60, 20);
INSERT INTO cidade (orcamento, energia_total, poluicao_total) VALUES (1200.00, 40, 5);
INSERT INTO cidade (orcamento, energia_total, poluicao_total) VALUES (500.00, 30, 40);
INSERT INTO cidade (orcamento, energia_total, poluicao_total) VALUES (1500.00, 100, 2);

INSERT INTO tipo_construcao (nome, custo, energia, poluicao) VALUES ('Fazenda', 200.00, 5, 10);
INSERT INTO tipo_construcao (nome, custo, energia, poluicao) VALUES ('Parque', 150.00, 10, -30);
INSERT INTO tipo_construcao (nome, custo, energia, poluicao) VALUES ('Fábrica', 300.00, -20, 50);
INSERT INTO tipo_construcao (nome, custo, energia, poluicao) VALUES ('Usina Solar', 400.00, 50, -10);
INSERT INTO tipo_construcao (nome, custo, energia, poluicao) VALUES ('Hospital', 350.00, -10, 5);

INSERT INTO historico_compras (id_cidade, id_construcao, data_compra) VALUES (1, 1, '2026-06-01 10:00:00');
INSERT INTO historico_compras (id_cidade, id_construcao, data_compra) VALUES (1, 2, '2026-06-01 10:30:00');
INSERT INTO historico_compras (id_cidade, id_construcao, data_compra) VALUES (2, 3, '2026-06-02 11:00:00');
INSERT INTO historico_compras (id_cidade, id_construcao, data_compra) VALUES (3, 4, '2026-06-02 14:15:00');
INSERT INTO historico_compras (id_cidade, id_construcao, data_compra) VALUES (4, 5, '2026-06-03 09:45:00');

SELECT * FROM tipo_construcao;

UPDATE cidade SET orcamento = 950.00 WHERE id_cidade = 1;


DELETE FROM historico_compras WHERE id_historico = 5;

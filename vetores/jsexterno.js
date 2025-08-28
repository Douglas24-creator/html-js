let valores = [];

const addValor = (x) => {
    valores.push([valores.length + 1, x]);
};

const media = () => {
    if (valores.length === 0) return 0;
    let soma = 0;
    for (let x of valores) soma += x[1];
    return soma / valores.length;
};

const drawBasic = () => {
    var data = new google.visualization.DataTable();
    data.addColumn('number', 'Posição');
    data.addColumn('number', 'Valor de X');
    data.addRows(valores);

    var options = {
        hAxis: { title: 'Posição' },
        vAxis: { title: 'Valor de X' }
    };

    var chart = new google.visualization.LineChart(document.getElementById('chart_div'));
    chart.draw(data, options);
};
